#include "./SYSTEM/sys/sys.h"
#include "./SYSTEM/usart/usart.h"
#include "./SYSTEM/delay/delay.h"
#include "motor.h"
#include "encoder.h"
#include "pid.h"

void led_init(void);
void control_timer_init(void);

TIM_HandleTypeDef g_tim2_control_handle;

static pid_t g_left_speed_pid;
static pid_t g_right_speed_pid;
volatile int g_left_target_speed = 0;
volatile int g_right_target_speed = 0;
volatile int g_left_encoder_speed = 0;
volatile int g_right_encoder_speed = 0;
volatile int g_left_pwm = 0;
volatile int g_right_pwm = 0;

int main(void)
{
    HAL_Init();
    sys_stm32_clock_init(RCC_PLL_MUL9);
    delay_init(72);

    led_init();
    motor_init();
    encoder_init();

    /*
     * Speed unit: encoder counts per 10 ms.
     * Start with target 0 for safety. Try 20 after checking motor direction.
     */
    pid_init(&g_left_speed_pid, 30.0f, 2.0f, 0.0f, 1000.0f, 3000.0f);
    pid_init(&g_right_speed_pid, 30.0f, 2.0f, 0.0f, 1000.0f, 3000.0f);

    control_timer_init();

    while (1)
    {
        HAL_GPIO_TogglePin(GPIOB, GPIO_PIN_5);
        delay_ms(500);
    }
}

void led_init(void)
{
    GPIO_InitTypeDef gpio_initstruct;

    __HAL_RCC_GPIOB_CLK_ENABLE();
    __HAL_RCC_GPIOE_CLK_ENABLE();

    gpio_initstruct.Pin = GPIO_PIN_5;
    gpio_initstruct.Mode = GPIO_MODE_OUTPUT_PP;
    gpio_initstruct.Pull = GPIO_PULLUP;
    gpio_initstruct.Speed = GPIO_SPEED_FREQ_HIGH;
    HAL_GPIO_Init(GPIOB, &gpio_initstruct);

    gpio_initstruct.Pin = GPIO_PIN_5;
    HAL_GPIO_Init(GPIOE, &gpio_initstruct);
}

void control_timer_init(void)
{
    __HAL_RCC_TIM2_CLK_ENABLE();

    g_tim2_control_handle.Instance = TIM2;
    g_tim2_control_handle.Init.Prescaler = 7200 - 1;
    g_tim2_control_handle.Init.CounterMode = TIM_COUNTERMODE_UP;
    g_tim2_control_handle.Init.Period = 100 - 1;
    g_tim2_control_handle.Init.ClockDivision = TIM_CLOCKDIVISION_DIV1;
    HAL_TIM_Base_Init(&g_tim2_control_handle);

    HAL_NVIC_SetPriority(TIM2_IRQn, 2, 0);
    HAL_NVIC_EnableIRQ(TIM2_IRQn);
    HAL_TIM_Base_Start_IT(&g_tim2_control_handle);
}

void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
    if (htim->Instance == TIM2)
    {
        g_left_encoder_speed = encoder_read_left();
        g_right_encoder_speed = encoder_read_right();

        g_left_pwm = pid_update(&g_left_speed_pid, g_left_target_speed, g_left_encoder_speed);
        g_right_pwm = pid_update(&g_right_speed_pid, g_right_target_speed, g_right_encoder_speed);

        motor_set_left(g_left_pwm);
        motor_set_right(g_right_pwm);
    }
}

/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f1xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define OLED_SCL_Pin GPIO_PIN_14
#define OLED_SCL_GPIO_Port GPIOC
#define TRIGGER_Pin GPIO_PIN_15
#define TRIGGER_GPIO_Port GPIOC
#define VOLTAGE_READ_Pin GPIO_PIN_1
#define VOLTAGE_READ_GPIO_Port GPIOC
#define L1_Pin GPIO_PIN_2
#define L1_GPIO_Port GPIOC
#define L2_Pin GPIO_PIN_3
#define L2_GPIO_Port GPIOC
#define K1_Pin GPIO_PIN_0
#define K1_GPIO_Port GPIOA
#define ECHO_Pin GPIO_PIN_1
#define ECHO_GPIO_Port GPIOA
#define LINE_READ_1_Pin GPIO_PIN_4
#define LINE_READ_1_GPIO_Port GPIOA
#define LINE_READ_2_Pin GPIO_PIN_5
#define LINE_READ_2_GPIO_Port GPIOA
#define PWM_RIGHT_1_Pin GPIO_PIN_6
#define PWM_RIGHT_1_GPIO_Port GPIOA
#define PWM_RIGHT_1A7_Pin GPIO_PIN_7
#define PWM_RIGHT_1A7_GPIO_Port GPIOA
#define LINE_READ_3_Pin GPIO_PIN_5
#define LINE_READ_3_GPIO_Port GPIOC
#define PWM_LEFT_1_Pin GPIO_PIN_0
#define PWM_LEFT_1_GPIO_Port GPIOB
#define PWM_LEFT_2_Pin GPIO_PIN_1
#define PWM_LEFT_2_GPIO_Port GPIOB
#define BLUUTOOTH_TX_Pin GPIO_PIN_10
#define BLUUTOOTH_TX_GPIO_Port GPIOB
#define BLUUTOOTH_RX_Pin GPIO_PIN_11
#define BLUUTOOTH_RX_GPIO_Port GPIOB
#define MPU_SCL_Pin GPIO_PIN_14
#define MPU_SCL_GPIO_Port GPIOB
#define MPU_SDA_Pin GPIO_PIN_15
#define MPU_SDA_GPIO_Port GPIOB
#define ENCODE_LEFT_1_Pin GPIO_PIN_6
#define ENCODE_LEFT_1_GPIO_Port GPIOC
#define ENCODE_LEFT_2_Pin GPIO_PIN_7
#define ENCODE_LEFT_2_GPIO_Port GPIOC
#define BUFFER_Pin GPIO_PIN_15
#define BUFFER_GPIO_Port GPIOA
#define OLED_DC_Pin GPIO_PIN_3
#define OLED_DC_GPIO_Port GPIOB
#define OLED_RES_Pin GPIO_PIN_4
#define OLED_RES_GPIO_Port GPIOB
#define OLED_SDA_Pin GPIO_PIN_5
#define OLED_SDA_GPIO_Port GPIOB
#define ENCODE_RIGHT_1_Pin GPIO_PIN_6
#define ENCODE_RIGHT_1_GPIO_Port GPIOB
#define ENCODE_RIGHT_2_Pin GPIO_PIN_7
#define ENCODE_RIGHT_2_GPIO_Port GPIOB
#define MPU_INT_Pin GPIO_PIN_9
#define MPU_INT_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */

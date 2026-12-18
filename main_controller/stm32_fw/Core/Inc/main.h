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
#include "stm32g0xx_hal.h"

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
#define DI_1_Pin GPIO_PIN_13
#define DI_1_GPIO_Port GPIOC
#define V_MES_R_Pin GPIO_PIN_0
#define V_MES_R_GPIO_Port GPIOA
#define V_MES_Y_Pin GPIO_PIN_1
#define V_MES_Y_GPIO_Port GPIOA
#define V_MES_B_Pin GPIO_PIN_2
#define V_MES_B_GPIO_Port GPIOA
#define I_MES_R_Pin GPIO_PIN_3
#define I_MES_R_GPIO_Port GPIOA
#define I_MES_Y_Pin GPIO_PIN_4
#define I_MES_Y_GPIO_Port GPIOA
#define I_MES_B_Pin GPIO_PIN_5
#define I_MES_B_GPIO_Port GPIOA
#define ADC_1_Pin GPIO_PIN_6
#define ADC_1_GPIO_Port GPIOA
#define BAT_V_Pin GPIO_PIN_7
#define BAT_V_GPIO_Port GPIOA
#define RLY_M_Pin GPIO_PIN_0
#define RLY_M_GPIO_Port GPIOB
#define RLY_2P_Pin GPIO_PIN_1
#define RLY_2P_GPIO_Port GPIOB
#define RLY_ST_Pin GPIO_PIN_2
#define RLY_ST_GPIO_Port GPIOB
#define RLY_KTI_Pin GPIO_PIN_10
#define RLY_KTI_GPIO_Port GPIOB
#define FLOAT_1_Pin GPIO_PIN_11
#define FLOAT_1_GPIO_Port GPIOB
#define FLOAT_2_Pin GPIO_PIN_12
#define FLOAT_2_GPIO_Port GPIOB
#define PRS_1_Pin GPIO_PIN_13
#define PRS_1_GPIO_Port GPIOB
#define PRS_2_Pin GPIO_PIN_14
#define PRS_2_GPIO_Port GPIOB
#define AUT_ML_Pin GPIO_PIN_15
#define AUT_ML_GPIO_Port GPIOB
#define AUT_ML_EXTI_IRQn EXTI4_15_IRQn
#define LED_R_Pin GPIO_PIN_8
#define LED_R_GPIO_Port GPIOA
#define LED_Y_Pin GPIO_PIN_9
#define LED_Y_GPIO_Port GPIOA
#define LED_B_Pin GPIO_PIN_6
#define LED_B_GPIO_Port GPIOC
#define LED_MTR_Pin GPIO_PIN_7
#define LED_MTR_GPIO_Port GPIOC
#define DE_RE_Pin GPIO_PIN_10
#define DE_RE_GPIO_Port GPIOA
#define LED_NT_Pin GPIO_PIN_15
#define LED_NT_GPIO_Port GPIOA
#define LED_AT_Pin GPIO_PIN_0
#define LED_AT_GPIO_Port GPIOD
#define LED_SEQ_Pin GPIO_PIN_1
#define LED_SEQ_GPIO_Port GPIOD
#define LED_WR_Pin GPIO_PIN_2
#define LED_WR_GPIO_Port GPIOD
#define DI_2_Pin GPIO_PIN_3
#define DI_2_GPIO_Port GPIOD
#define Y_PH_Pin GPIO_PIN_3
#define Y_PH_GPIO_Port GPIOB
#define Y_PH_EXTI_IRQn EXTI2_3_IRQn
#define R_PH_Pin GPIO_PIN_4
#define R_PH_GPIO_Port GPIOB
#define R_PH_EXTI_IRQn EXTI4_15_IRQn
#define B_PH_Pin GPIO_PIN_5
#define B_PH_GPIO_Port GPIOB
#define B_PH_EXTI_IRQn EXTI4_15_IRQn
#define RS485_TX_Pin GPIO_PIN_6
#define RS485_TX_GPIO_Port GPIOB
#define RS485_RX_Pin GPIO_PIN_7
#define RS485_RX_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */

/*
 * This file is part of Betaflight.
 *
 * Betaflight is free software. You can redistribute this software
 * and/or modify this software under the terms of the GNU General
 * Public License as published by the Free Software Foundation,
 * either version 3 of the License, or (at your option) any later
 * version.
 *
 * Betaflight is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 *
 * See the GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public
 * License along with this software.
 *
 * If not, see <http://www.gnu.org/licenses/>.
 */


#pragma once

#define USB_DETECT_PIN    PA9
#define USB_DETECT_INVERTED  false

/***********************************
 * Basic target / board identity
 ***********************************/

#define FC_TARGET_MCU          STM32H743

#define BOARD_NAME             STANDARD_RESOLUTE_H7
#define MANUFACTURER_ID        STANDARD 

/***********************************
 * GYRO (ICM42688P)
 ***********************************/

#define USE_ACC
#define USE_ACC_SPI_ICM42688P 
#define USE_GYRO
#define USE_GYRO_SPI_ICM42688P

#define ENSURE_MPU_DATA_READY_IS_LOW

#define GYRO_1_SPI_INSTANCE    SPI1
#define GYRO_1_CS_PIN          PA4
#define GYRO_1_EXTI_PIN        PC4
#define GYRO_1_ALIGN           CW90_DEG_FLIP                    // Check after layout

// SPI1 (Gyro)
#define SPI1_SCK_PIN           PA5
#define SPI1_SDI_PIN           PA6    // MISO
#define SPI1_SDO_PIN           PA7    // MOSI


#define USE_GYRO_CLKIN
#define GYRO_1_CLKIN_PIN PE5

// TIMER_PIN_MAP( 11, PE5, 1, -1 )  //* PE5 - TIM15_CH1 * 

/***********************************
 * BARO (DPS368)
 ***********************************/

#define USE_BARO
#define USE_BARO_DPS368
#define BARO_I2C_INSTANCE      I2CDEV_1
#define MAG_I2C_INSTANCE       I2CDEV_1

// I2C1 (Baro & Mag) 
#define I2C1_SCL_PIN           PB8
#define I2C1_SDA_PIN           PB9

/***********************************
 * OSD (MAX7456) - SPI2
 ***********************************/

#define USE_MAX7456
#define MAX7456_SPI_INSTANCE   SPI2
#define MAX7456_SPI_CS_PIN     PB12   

// SPI2 (OSD) 
#define SPI2_SCK_PIN           PB13
#define SPI2_SDI_PIN           PB14   // MISO
#define SPI2_SDO_PIN           PB15   // MOSI

/***********************************
 * Flash (Blackbox) - SPI3
 ***********************************/

#define USE_FLASH
#define USE_FLASH_W25N01G
#define FLASH_SPI_INSTANCE     SPI3
#define FLASH_CS_PIN           PB2    

// SPI3 (Flash)
#define SPI3_SCK_PIN           PC10
#define SPI3_SDI_PIN           PC11   // MISO
#define SPI3_SDO_PIN           PC12   // MOSI

/***********************************
 * Beeper
 ***********************************/

#define BEEPER_INVERTED
#define BEEPER_PWM_HZ          2500
#define BEEPER_PIN             PD6

/***********************************
 * Motors (8 outputs)
 ***********************************/

#define MOTOR1_PIN             PE9    // TIM1_CH1
#define MOTOR2_PIN             PE11   // TIM1_CH2
#define MOTOR3_PIN             PE13   // TIM1_CH3
#define MOTOR4_PIN             PE14   // TIM1_CH4
#define MOTOR5_PIN             PB0    // TIM3_CH3
#define MOTOR6_PIN             PB1    // TIM3_CH4
#define MOTOR7_PIN             PB4    // TIM3_CH1
#define MOTOR8_PIN             PB5    // TIM3_CH2

/***********************************
 * Servos and LED strip
 ***********************************/

#define SERVO1_PIN             PD13   // TIM4_CH2 
#define SERVO2_PIN             PD14   // TIM4_CH3 

#define LED_STRIP_PIN          PA15   // TIM2_CH1 

/***********************************
 * UARTs
 ***********************************/

// UART1 – MSP
#define UART1_TX_PIN           PB6
#define UART1_RX_PIN           PB7

// UART2 – SERIALRX (CRSF) per your DEFAULTS
#define UART2_TX_PIN           PA2
#define UART2_RX_PIN           PA3

// UART3 – Spare
#define UART3_TX_PIN           PB10
#define UART3_RX_PIN           PB11

// UART4 – Spare 
#define UART4_TX_PIN           PA0
#define UART4_RX_PIN           PA1

// UART6 – GPS
#define UART6_TX_PIN           PC6
#define UART6_RX_PIN           PC7

// UART7 – TX-only for analog VTX (SmartAudio/Tramp)
#define UART7_TX_PIN           PE8

// UART8 – ESC
#define UART6_TX_PIN           PE1
#define UART6_RX_PIN           PE0

/***********************************
 * Status LEDs
 ***********************************/

#define LED0_PIN               PE3
#define LED1_PIN               PE4

/***********************************
 * ADC - VBAT and Current
 ***********************************/

#define ADC_VBAT_PIN           PD12    
#define ADC_CURR_PIN           PC1    

/***********************************
 * Camera Control 
 ***********************************/

#define CAMERA_CONTROL_PIN    PE6

/***********************************
 * PinIO
 ***********************************/

#define PINIO1_PIN             PD10
#define PINIO1_DEFAULT_STATE   1                   // default high to turn on 12V vtx on startup
#define PINIO1_BOX             40
#define PINIO1_CONFIG          129

#define PINIO2_PIN             PD11
#define PINIO2_DEFAULT_STATE   0                  // default low sets to Camera 1 
#define PINIO2_BOX             41
#define PINIO2_CONFIG          129

/***********************************
 * Timer / DMA mapping (TBD)
 ***********************************/

#define TIMER_PIN_MAPPING \
    /* Motors 1–4 (TIM1) */ \
  //  TIMER_PIN_MAP( 0, MOTOR1_PIN, 1,  0 ) /* PE9  - TIM1_CH1 */ \
  //  TIMER_PIN_MAP( 1, MOTOR2_PIN, 1,  1 ) /* PE11 - TIM1_CH2 */ \
  //  TIMER_PIN_MAP( 2, MOTOR3_PIN, 1,  2 ) /* PE13 - TIM1_CH3 */ \
  //  TIMER_PIN_MAP( 3, MOTOR4_PIN, 1,  3 ) /* PE14 - TIM1_CH4 */ \
    \
  //  /* Motors 5–6 (TIM3) */ \
  //  TIMER_PIN_MAP( 4, MOTOR5_PIN, 2,  4 ) /* PB0  - TIM3_CH3 */ \
  //  TIMER_PIN_MAP( 5, MOTOR6_PIN, 2,  5 ) /* PB1  - TIM3_CH4 */ \
    \
  //  /* Motors 7–8 (TIM4) */ \
  //  TIMER_PIN_MAP( 6, MOTOR7_PIN, 1,  6 ) /* PB4 - TIM3_CH1 */ \
  //  TIMER_PIN_MAP( 7, MOTOR8_PIN, 1,  7 ) /* PB5 - TIM3_CH2 */ \
    \
  //  /* LED strip (TIM4_CH3) */ \
  //  TIMER_PIN_MAP( 8, LED_STRIP_PIN, 1, 12 ) /* PA15 - TIM2_CH1 */ \
    \
    /* Servos */ \
  //  TIMER_PIN_MAP( 9,  SERVO1_PIN, 1, -1 ) /* PD13  - TIM4_CH2 */ \
  // TIMER_PIN_MAP(10, SERVO2_PIN, 1, -1 ) /*  PD14  - TIM4_CH3 */



#define ADC1_DMA_OPT        8   // placeholder
#define ADC3_DMA_OPT        9   // placeholder

#define TIMUP1_DMA_OPT      0   // TIM1 Update DMA
#define TIMUP3_DMA_OPT      2   // TIM3 Update DMA
#define TIMUP4_DMA_OPT      1   // TIM4 Update DMA
#define TIMUP8_DMA_OPT      0   // TIM15 Update DMA


/***********************************
 * Defaults (Blackbox, meters, PinIO, RX)
 ***********************************/

#define DEFAULT_BLACKBOX_DEVICE      BLACKBOX_DEVICE_FLASH

#define DEFAULT_CURRENT_METER_SOURCE CURRENT_METER_ADC
#define DEFAULT_VOLTAGE_METER_SOURCE VOLTAGE_METER_ADC

#define DEFAULT_VOLTAGE_METER_SCALE_DEFAULT 110
#define DEFAULT_CURRENT_METER_SCALE  250                          // Still a placeholder until you know your ESC current sensor mV/A

#define SERIALRX_PROVIDER            SERIALRX_CRSF
#define SERIALRX_UART                SERIAL_PORT_USART2
#define MSP_DISPLAYPORT_UART 	     SERIAL_PORT_USART1
#define GPS_UART             	     SERIAL_PORT_USART6
#define ESC_SENSOR_UART      	     SERIAL_PORT_UART8


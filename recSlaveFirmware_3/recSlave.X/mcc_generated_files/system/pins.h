/**
 * Generated Pins header File
 * 
 * @file pins.h
 * 
 * @defgroup  pinsdriver Pins Driver
 * 
 * @brief This is generated driver header for pins. 
 *        This header file provides APIs for all pins selected in the GUI.
 *
 * @version Driver Version  3.0.0
*/

/*
© [2025] Microchip Technology Inc. and its subsidiaries.

    Subject to your compliance with these terms, you may use Microchip 
    software and any derivatives exclusively with Microchip products. 
    You are responsible for complying with 3rd party license terms  
    applicable to your use of 3rd party software (including open source  
    software) that may accompany Microchip software. SOFTWARE IS ?AS IS.? 
    NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS 
    SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT,  
    MERCHANTABILITY, OR FITNESS FOR A PARTICULAR PURPOSE. IN NO EVENT 
    WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY 
    KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF 
    MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE 
    FORESEEABLE. TO THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP?S 
    TOTAL LIABILITY ON ALL CLAIMS RELATED TO THE SOFTWARE WILL NOT 
    EXCEED AMOUNT OF FEES, IF ANY, YOU PAID DIRECTLY TO MICROCHIP FOR 
    THIS SOFTWARE.
*/

#ifndef PINS_H
#define PINS_H

#include <xc.h>

#define INPUT   1
#define OUTPUT  0

#define HIGH    1
#define LOW     0

#define ANALOG      1
#define DIGITAL     0

#define PULL_UP_ENABLED      1
#define PULL_UP_DISABLED     0

// get/set IO_RA0 aliases
#define key_TRIS                 TRISAbits.TRISA0
#define key_LAT                  LATAbits.LATA0
#define key_PORT                 PORTAbits.RA0
#define key_WPU                  WPUAbits.WPUA0
#define key_OD                   ODCONAbits.ODCA0
#define key_ANS                  ANSELAbits.ANSA0
#define key_SetHigh()            do { LATAbits.LATA0 = 1; } while(0)
#define key_SetLow()             do { LATAbits.LATA0 = 0; } while(0)
#define key_Toggle()             do { LATAbits.LATA0 = ~LATAbits.LATA0; } while(0)
#define key_GetValue()           PORTAbits.RA0
#define key_SetDigitalInput()    do { TRISAbits.TRISA0 = 1; } while(0)
#define key_SetDigitalOutput()   do { TRISAbits.TRISA0 = 0; } while(0)
#define key_SetPullup()          do { WPUAbits.WPUA0 = 1; } while(0)
#define key_ResetPullup()        do { WPUAbits.WPUA0 = 0; } while(0)
#define key_SetPushPull()        do { ODCONAbits.ODCA0 = 0; } while(0)
#define key_SetOpenDrain()       do { ODCONAbits.ODCA0 = 1; } while(0)
#define key_SetAnalogMode()      do { ANSELAbits.ANSA0 = 1; } while(0)
#define key_SetDigitalMode()     do { ANSELAbits.ANSA0 = 0; } while(0)
// get/set IO_RA4 aliases
#define LED5_TRIS                 TRISAbits.TRISA4
#define LED5_LAT                  LATAbits.LATA4
#define LED5_PORT                 PORTAbits.RA4
#define LED5_WPU                  WPUAbits.WPUA4
#define LED5_OD                   ODCONAbits.ODCA4
#define LED5_ANS                  ANSELAbits.ANSA4
#define LED5_SetHigh()            do { LATAbits.LATA4 = 1; } while(0)
#define LED5_SetLow()             do { LATAbits.LATA4 = 0; } while(0)
#define LED5_Toggle()             do { LATAbits.LATA4 = ~LATAbits.LATA4; } while(0)
#define LED5_GetValue()           PORTAbits.RA4
#define LED5_SetDigitalInput()    do { TRISAbits.TRISA4 = 1; } while(0)
#define LED5_SetDigitalOutput()   do { TRISAbits.TRISA4 = 0; } while(0)
#define LED5_SetPullup()          do { WPUAbits.WPUA4 = 1; } while(0)
#define LED5_ResetPullup()        do { WPUAbits.WPUA4 = 0; } while(0)
#define LED5_SetPushPull()        do { ODCONAbits.ODCA4 = 0; } while(0)
#define LED5_SetOpenDrain()       do { ODCONAbits.ODCA4 = 1; } while(0)
#define LED5_SetAnalogMode()      do { ANSELAbits.ANSA4 = 1; } while(0)
#define LED5_SetDigitalMode()     do { ANSELAbits.ANSA4 = 0; } while(0)
// get/set IO_RA6 aliases
#define IR5_TRIS                 TRISAbits.TRISA6
#define IR5_LAT                  LATAbits.LATA6
#define IR5_PORT                 PORTAbits.RA6
#define IR5_WPU                  WPUAbits.WPUA6
#define IR5_OD                   ODCONAbits.ODCA6
#define IR5_ANS                  ANSELAbits.ANSA6
#define IR5_SetHigh()            do { LATAbits.LATA6 = 1; } while(0)
#define IR5_SetLow()             do { LATAbits.LATA6 = 0; } while(0)
#define IR5_Toggle()             do { LATAbits.LATA6 = ~LATAbits.LATA6; } while(0)
#define IR5_GetValue()           PORTAbits.RA6
#define IR5_SetDigitalInput()    do { TRISAbits.TRISA6 = 1; } while(0)
#define IR5_SetDigitalOutput()   do { TRISAbits.TRISA6 = 0; } while(0)
#define IR5_SetPullup()          do { WPUAbits.WPUA6 = 1; } while(0)
#define IR5_ResetPullup()        do { WPUAbits.WPUA6 = 0; } while(0)
#define IR5_SetPushPull()        do { ODCONAbits.ODCA6 = 0; } while(0)
#define IR5_SetOpenDrain()       do { ODCONAbits.ODCA6 = 1; } while(0)
#define IR5_SetAnalogMode()      do { ANSELAbits.ANSA6 = 1; } while(0)
#define IR5_SetDigitalMode()     do { ANSELAbits.ANSA6 = 0; } while(0)
// get/set IO_RA7 aliases
#define LED6_TRIS                 TRISAbits.TRISA7
#define LED6_LAT                  LATAbits.LATA7
#define LED6_PORT                 PORTAbits.RA7
#define LED6_WPU                  WPUAbits.WPUA7
#define LED6_OD                   ODCONAbits.ODCA7
#define LED6_ANS                  ANSELAbits.ANSA7
#define LED6_SetHigh()            do { LATAbits.LATA7 = 1; } while(0)
#define LED6_SetLow()             do { LATAbits.LATA7 = 0; } while(0)
#define LED6_Toggle()             do { LATAbits.LATA7 = ~LATAbits.LATA7; } while(0)
#define LED6_GetValue()           PORTAbits.RA7
#define LED6_SetDigitalInput()    do { TRISAbits.TRISA7 = 1; } while(0)
#define LED6_SetDigitalOutput()   do { TRISAbits.TRISA7 = 0; } while(0)
#define LED6_SetPullup()          do { WPUAbits.WPUA7 = 1; } while(0)
#define LED6_ResetPullup()        do { WPUAbits.WPUA7 = 0; } while(0)
#define LED6_SetPushPull()        do { ODCONAbits.ODCA7 = 0; } while(0)
#define LED6_SetOpenDrain()       do { ODCONAbits.ODCA7 = 1; } while(0)
#define LED6_SetAnalogMode()      do { ANSELAbits.ANSA7 = 1; } while(0)
#define LED6_SetDigitalMode()     do { ANSELAbits.ANSA7 = 0; } while(0)
// get/set IO_RB0 aliases
#define LED0_TRIS                 TRISBbits.TRISB0
#define LED0_LAT                  LATBbits.LATB0
#define LED0_PORT                 PORTBbits.RB0
#define LED0_WPU                  WPUBbits.WPUB0
#define LED0_OD                   ODCONBbits.ODCB0
#define LED0_ANS                  ANSELBbits.ANSB0
#define LED0_SetHigh()            do { LATBbits.LATB0 = 1; } while(0)
#define LED0_SetLow()             do { LATBbits.LATB0 = 0; } while(0)
#define LED0_Toggle()             do { LATBbits.LATB0 = ~LATBbits.LATB0; } while(0)
#define LED0_GetValue()           PORTBbits.RB0
#define LED0_SetDigitalInput()    do { TRISBbits.TRISB0 = 1; } while(0)
#define LED0_SetDigitalOutput()   do { TRISBbits.TRISB0 = 0; } while(0)
#define LED0_SetPullup()          do { WPUBbits.WPUB0 = 1; } while(0)
#define LED0_ResetPullup()        do { WPUBbits.WPUB0 = 0; } while(0)
#define LED0_SetPushPull()        do { ODCONBbits.ODCB0 = 0; } while(0)
#define LED0_SetOpenDrain()       do { ODCONBbits.ODCB0 = 1; } while(0)
#define LED0_SetAnalogMode()      do { ANSELBbits.ANSB0 = 1; } while(0)
#define LED0_SetDigitalMode()     do { ANSELBbits.ANSB0 = 0; } while(0)
// get/set IO_RB1 aliases
#define IR0_TRIS                 TRISBbits.TRISB1
#define IR0_LAT                  LATBbits.LATB1
#define IR0_PORT                 PORTBbits.RB1
#define IR0_WPU                  WPUBbits.WPUB1
#define IR0_OD                   ODCONBbits.ODCB1
#define IR0_ANS                  ANSELBbits.ANSB1
#define IR0_SetHigh()            do { LATBbits.LATB1 = 1; } while(0)
#define IR0_SetLow()             do { LATBbits.LATB1 = 0; } while(0)
#define IR0_Toggle()             do { LATBbits.LATB1 = ~LATBbits.LATB1; } while(0)
#define IR0_GetValue()           PORTBbits.RB1
#define IR0_SetDigitalInput()    do { TRISBbits.TRISB1 = 1; } while(0)
#define IR0_SetDigitalOutput()   do { TRISBbits.TRISB1 = 0; } while(0)
#define IR0_SetPullup()          do { WPUBbits.WPUB1 = 1; } while(0)
#define IR0_ResetPullup()        do { WPUBbits.WPUB1 = 0; } while(0)
#define IR0_SetPushPull()        do { ODCONBbits.ODCB1 = 0; } while(0)
#define IR0_SetOpenDrain()       do { ODCONBbits.ODCB1 = 1; } while(0)
#define IR0_SetAnalogMode()      do { ANSELBbits.ANSB1 = 1; } while(0)
#define IR0_SetDigitalMode()     do { ANSELBbits.ANSB1 = 0; } while(0)
// get/set IO_RB3 aliases
#define modBUS_EN_TRIS                 TRISBbits.TRISB3
#define modBUS_EN_LAT                  LATBbits.LATB3
#define modBUS_EN_PORT                 PORTBbits.RB3
#define modBUS_EN_WPU                  WPUBbits.WPUB3
#define modBUS_EN_OD                   ODCONBbits.ODCB3
#define modBUS_EN_ANS                  ANSELBbits.ANSB3
#define modBUS_EN_SetHigh()            do { LATBbits.LATB3 = 1; } while(0)
#define modBUS_EN_SetLow()             do { LATBbits.LATB3 = 0; } while(0)
#define modBUS_EN_Toggle()             do { LATBbits.LATB3 = ~LATBbits.LATB3; } while(0)
#define modBUS_EN_GetValue()           PORTBbits.RB3
#define modBUS_EN_SetDigitalInput()    do { TRISBbits.TRISB3 = 1; } while(0)
#define modBUS_EN_SetDigitalOutput()   do { TRISBbits.TRISB3 = 0; } while(0)
#define modBUS_EN_SetPullup()          do { WPUBbits.WPUB3 = 1; } while(0)
#define modBUS_EN_ResetPullup()        do { WPUBbits.WPUB3 = 0; } while(0)
#define modBUS_EN_SetPushPull()        do { ODCONBbits.ODCB3 = 0; } while(0)
#define modBUS_EN_SetOpenDrain()       do { ODCONBbits.ODCB3 = 1; } while(0)
#define modBUS_EN_SetAnalogMode()      do { ANSELBbits.ANSB3 = 1; } while(0)
#define modBUS_EN_SetDigitalMode()     do { ANSELBbits.ANSB3 = 0; } while(0)
// get/set IO_RC0 aliases
#define LED4_TRIS                 TRISCbits.TRISC0
#define LED4_LAT                  LATCbits.LATC0
#define LED4_PORT                 PORTCbits.RC0
#define LED4_WPU                  WPUCbits.WPUC0
#define LED4_OD                   ODCONCbits.ODCC0
#define LED4_ANS                  ANSELCbits.ANSC0
#define LED4_SetHigh()            do { LATCbits.LATC0 = 1; } while(0)
#define LED4_SetLow()             do { LATCbits.LATC0 = 0; } while(0)
#define LED4_Toggle()             do { LATCbits.LATC0 = ~LATCbits.LATC0; } while(0)
#define LED4_GetValue()           PORTCbits.RC0
#define LED4_SetDigitalInput()    do { TRISCbits.TRISC0 = 1; } while(0)
#define LED4_SetDigitalOutput()   do { TRISCbits.TRISC0 = 0; } while(0)
#define LED4_SetPullup()          do { WPUCbits.WPUC0 = 1; } while(0)
#define LED4_ResetPullup()        do { WPUCbits.WPUC0 = 0; } while(0)
#define LED4_SetPushPull()        do { ODCONCbits.ODCC0 = 0; } while(0)
#define LED4_SetOpenDrain()       do { ODCONCbits.ODCC0 = 1; } while(0)
#define LED4_SetAnalogMode()      do { ANSELCbits.ANSC0 = 1; } while(0)
#define LED4_SetDigitalMode()     do { ANSELCbits.ANSC0 = 0; } while(0)
// get/set IO_RC1 aliases
#define IR4_TRIS                 TRISCbits.TRISC1
#define IR4_LAT                  LATCbits.LATC1
#define IR4_PORT                 PORTCbits.RC1
#define IR4_WPU                  WPUCbits.WPUC1
#define IR4_OD                   ODCONCbits.ODCC1
#define IR4_ANS                  ANSELCbits.ANSC1
#define IR4_SetHigh()            do { LATCbits.LATC1 = 1; } while(0)
#define IR4_SetLow()             do { LATCbits.LATC1 = 0; } while(0)
#define IR4_Toggle()             do { LATCbits.LATC1 = ~LATCbits.LATC1; } while(0)
#define IR4_GetValue()           PORTCbits.RC1
#define IR4_SetDigitalInput()    do { TRISCbits.TRISC1 = 1; } while(0)
#define IR4_SetDigitalOutput()   do { TRISCbits.TRISC1 = 0; } while(0)
#define IR4_SetPullup()          do { WPUCbits.WPUC1 = 1; } while(0)
#define IR4_ResetPullup()        do { WPUCbits.WPUC1 = 0; } while(0)
#define IR4_SetPushPull()        do { ODCONCbits.ODCC1 = 0; } while(0)
#define IR4_SetOpenDrain()       do { ODCONCbits.ODCC1 = 1; } while(0)
#define IR4_SetAnalogMode()      do { ANSELCbits.ANSC1 = 1; } while(0)
#define IR4_SetDigitalMode()     do { ANSELCbits.ANSC1 = 0; } while(0)
// get/set IO_RC2 aliases
#define LED3_TRIS                 TRISCbits.TRISC2
#define LED3_LAT                  LATCbits.LATC2
#define LED3_PORT                 PORTCbits.RC2
#define LED3_WPU                  WPUCbits.WPUC2
#define LED3_OD                   ODCONCbits.ODCC2
#define LED3_ANS                  ANSELCbits.ANSC2
#define LED3_SetHigh()            do { LATCbits.LATC2 = 1; } while(0)
#define LED3_SetLow()             do { LATCbits.LATC2 = 0; } while(0)
#define LED3_Toggle()             do { LATCbits.LATC2 = ~LATCbits.LATC2; } while(0)
#define LED3_GetValue()           PORTCbits.RC2
#define LED3_SetDigitalInput()    do { TRISCbits.TRISC2 = 1; } while(0)
#define LED3_SetDigitalOutput()   do { TRISCbits.TRISC2 = 0; } while(0)
#define LED3_SetPullup()          do { WPUCbits.WPUC2 = 1; } while(0)
#define LED3_ResetPullup()        do { WPUCbits.WPUC2 = 0; } while(0)
#define LED3_SetPushPull()        do { ODCONCbits.ODCC2 = 0; } while(0)
#define LED3_SetOpenDrain()       do { ODCONCbits.ODCC2 = 1; } while(0)
#define LED3_SetAnalogMode()      do { ANSELCbits.ANSC2 = 1; } while(0)
#define LED3_SetDigitalMode()     do { ANSELCbits.ANSC2 = 0; } while(0)
// get/set IO_RC3 aliases
#define IR3_TRIS                 TRISCbits.TRISC3
#define IR3_LAT                  LATCbits.LATC3
#define IR3_PORT                 PORTCbits.RC3
#define IR3_WPU                  WPUCbits.WPUC3
#define IR3_OD                   ODCONCbits.ODCC3
#define IR3_ANS                  ANSELCbits.ANSC3
#define IR3_SetHigh()            do { LATCbits.LATC3 = 1; } while(0)
#define IR3_SetLow()             do { LATCbits.LATC3 = 0; } while(0)
#define IR3_Toggle()             do { LATCbits.LATC3 = ~LATCbits.LATC3; } while(0)
#define IR3_GetValue()           PORTCbits.RC3
#define IR3_SetDigitalInput()    do { TRISCbits.TRISC3 = 1; } while(0)
#define IR3_SetDigitalOutput()   do { TRISCbits.TRISC3 = 0; } while(0)
#define IR3_SetPullup()          do { WPUCbits.WPUC3 = 1; } while(0)
#define IR3_ResetPullup()        do { WPUCbits.WPUC3 = 0; } while(0)
#define IR3_SetPushPull()        do { ODCONCbits.ODCC3 = 0; } while(0)
#define IR3_SetOpenDrain()       do { ODCONCbits.ODCC3 = 1; } while(0)
#define IR3_SetAnalogMode()      do { ANSELCbits.ANSC3 = 1; } while(0)
#define IR3_SetDigitalMode()     do { ANSELCbits.ANSC3 = 0; } while(0)
// get/set IO_RC4 aliases
#define LED2_TRIS                 TRISCbits.TRISC4
#define LED2_LAT                  LATCbits.LATC4
#define LED2_PORT                 PORTCbits.RC4
#define LED2_WPU                  WPUCbits.WPUC4
#define LED2_OD                   ODCONCbits.ODCC4
#define LED2_ANS                  ANSELCbits.ANSC4
#define LED2_SetHigh()            do { LATCbits.LATC4 = 1; } while(0)
#define LED2_SetLow()             do { LATCbits.LATC4 = 0; } while(0)
#define LED2_Toggle()             do { LATCbits.LATC4 = ~LATCbits.LATC4; } while(0)
#define LED2_GetValue()           PORTCbits.RC4
#define LED2_SetDigitalInput()    do { TRISCbits.TRISC4 = 1; } while(0)
#define LED2_SetDigitalOutput()   do { TRISCbits.TRISC4 = 0; } while(0)
#define LED2_SetPullup()          do { WPUCbits.WPUC4 = 1; } while(0)
#define LED2_ResetPullup()        do { WPUCbits.WPUC4 = 0; } while(0)
#define LED2_SetPushPull()        do { ODCONCbits.ODCC4 = 0; } while(0)
#define LED2_SetOpenDrain()       do { ODCONCbits.ODCC4 = 1; } while(0)
#define LED2_SetAnalogMode()      do { ANSELCbits.ANSC4 = 1; } while(0)
#define LED2_SetDigitalMode()     do { ANSELCbits.ANSC4 = 0; } while(0)
// get/set IO_RC5 aliases
#define IR2_TRIS                 TRISCbits.TRISC5
#define IR2_LAT                  LATCbits.LATC5
#define IR2_PORT                 PORTCbits.RC5
#define IR2_WPU                  WPUCbits.WPUC5
#define IR2_OD                   ODCONCbits.ODCC5
#define IR2_ANS                  ANSELCbits.ANSC5
#define IR2_SetHigh()            do { LATCbits.LATC5 = 1; } while(0)
#define IR2_SetLow()             do { LATCbits.LATC5 = 0; } while(0)
#define IR2_Toggle()             do { LATCbits.LATC5 = ~LATCbits.LATC5; } while(0)
#define IR2_GetValue()           PORTCbits.RC5
#define IR2_SetDigitalInput()    do { TRISCbits.TRISC5 = 1; } while(0)
#define IR2_SetDigitalOutput()   do { TRISCbits.TRISC5 = 0; } while(0)
#define IR2_SetPullup()          do { WPUCbits.WPUC5 = 1; } while(0)
#define IR2_ResetPullup()        do { WPUCbits.WPUC5 = 0; } while(0)
#define IR2_SetPushPull()        do { ODCONCbits.ODCC5 = 0; } while(0)
#define IR2_SetOpenDrain()       do { ODCONCbits.ODCC5 = 1; } while(0)
#define IR2_SetAnalogMode()      do { ANSELCbits.ANSC5 = 1; } while(0)
#define IR2_SetDigitalMode()     do { ANSELCbits.ANSC5 = 0; } while(0)
// get/set IO_RC6 aliases
#define LED1_TRIS                 TRISCbits.TRISC6
#define LED1_LAT                  LATCbits.LATC6
#define LED1_PORT                 PORTCbits.RC6
#define LED1_WPU                  WPUCbits.WPUC6
#define LED1_OD                   ODCONCbits.ODCC6
#define LED1_ANS                  ANSELCbits.ANSC6
#define LED1_SetHigh()            do { LATCbits.LATC6 = 1; } while(0)
#define LED1_SetLow()             do { LATCbits.LATC6 = 0; } while(0)
#define LED1_Toggle()             do { LATCbits.LATC6 = ~LATCbits.LATC6; } while(0)
#define LED1_GetValue()           PORTCbits.RC6
#define LED1_SetDigitalInput()    do { TRISCbits.TRISC6 = 1; } while(0)
#define LED1_SetDigitalOutput()   do { TRISCbits.TRISC6 = 0; } while(0)
#define LED1_SetPullup()          do { WPUCbits.WPUC6 = 1; } while(0)
#define LED1_ResetPullup()        do { WPUCbits.WPUC6 = 0; } while(0)
#define LED1_SetPushPull()        do { ODCONCbits.ODCC6 = 0; } while(0)
#define LED1_SetOpenDrain()       do { ODCONCbits.ODCC6 = 1; } while(0)
#define LED1_SetAnalogMode()      do { ANSELCbits.ANSC6 = 1; } while(0)
#define LED1_SetDigitalMode()     do { ANSELCbits.ANSC6 = 0; } while(0)
// get/set IO_RC7 aliases
#define IR1_TRIS                 TRISCbits.TRISC7
#define IR1_LAT                  LATCbits.LATC7
#define IR1_PORT                 PORTCbits.RC7
#define IR1_WPU                  WPUCbits.WPUC7
#define IR1_OD                   ODCONCbits.ODCC7
#define IR1_ANS                  ANSELCbits.ANSC7
#define IR1_SetHigh()            do { LATCbits.LATC7 = 1; } while(0)
#define IR1_SetLow()             do { LATCbits.LATC7 = 0; } while(0)
#define IR1_Toggle()             do { LATCbits.LATC7 = ~LATCbits.LATC7; } while(0)
#define IR1_GetValue()           PORTCbits.RC7
#define IR1_SetDigitalInput()    do { TRISCbits.TRISC7 = 1; } while(0)
#define IR1_SetDigitalOutput()   do { TRISCbits.TRISC7 = 0; } while(0)
#define IR1_SetPullup()          do { WPUCbits.WPUC7 = 1; } while(0)
#define IR1_ResetPullup()        do { WPUCbits.WPUC7 = 0; } while(0)
#define IR1_SetPushPull()        do { ODCONCbits.ODCC7 = 0; } while(0)
#define IR1_SetOpenDrain()       do { ODCONCbits.ODCC7 = 1; } while(0)
#define IR1_SetAnalogMode()      do { ANSELCbits.ANSC7 = 1; } while(0)
#define IR1_SetDigitalMode()     do { ANSELCbits.ANSC7 = 0; } while(0)
/**
 * @ingroup  pinsdriver
 * @brief GPIO and peripheral I/O initialization
 * @param none
 * @return none
 */
void PIN_MANAGER_Initialize (void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt on Change Handling routine
 * @param none
 * @return none
 */
void PIN_MANAGER_IOC(void);


#endif // PINS_H
/**
 End of File
*/
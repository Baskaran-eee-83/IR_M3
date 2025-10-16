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
#define LED5_TRIS                 TRISAbits.TRISA0
#define LED5_LAT                  LATAbits.LATA0
#define LED5_PORT                 PORTAbits.RA0
#define LED5_WPU                  WPUAbits.WPUA0
#define LED5_OD                   ODCONAbits.ODCA0
#define LED5_ANS                  ANSELAbits.ANSA0
#define LED5_SetHigh()            do { LATAbits.LATA0 = 1; } while(0)
#define LED5_SetLow()             do { LATAbits.LATA0 = 0; } while(0)
#define LED5_Toggle()             do { LATAbits.LATA0 = ~LATAbits.LATA0; } while(0)
#define LED5_GetValue()           PORTAbits.RA0
#define LED5_SetDigitalInput()    do { TRISAbits.TRISA0 = 1; } while(0)
#define LED5_SetDigitalOutput()   do { TRISAbits.TRISA0 = 0; } while(0)
#define LED5_SetPullup()          do { WPUAbits.WPUA0 = 1; } while(0)
#define LED5_ResetPullup()        do { WPUAbits.WPUA0 = 0; } while(0)
#define LED5_SetPushPull()        do { ODCONAbits.ODCA0 = 0; } while(0)
#define LED5_SetOpenDrain()       do { ODCONAbits.ODCA0 = 1; } while(0)
#define LED5_SetAnalogMode()      do { ANSELAbits.ANSA0 = 1; } while(0)
#define LED5_SetDigitalMode()     do { ANSELAbits.ANSA0 = 0; } while(0)
// get/set IO_RA1 aliases
#define IR5_TRIS                 TRISAbits.TRISA1
#define IR5_LAT                  LATAbits.LATA1
#define IR5_PORT                 PORTAbits.RA1
#define IR5_WPU                  WPUAbits.WPUA1
#define IR5_OD                   ODCONAbits.ODCA1
#define IR5_ANS                  ANSELAbits.ANSA1
#define IR5_SetHigh()            do { LATAbits.LATA1 = 1; } while(0)
#define IR5_SetLow()             do { LATAbits.LATA1 = 0; } while(0)
#define IR5_Toggle()             do { LATAbits.LATA1 = ~LATAbits.LATA1; } while(0)
#define IR5_GetValue()           PORTAbits.RA1
#define IR5_SetDigitalInput()    do { TRISAbits.TRISA1 = 1; } while(0)
#define IR5_SetDigitalOutput()   do { TRISAbits.TRISA1 = 0; } while(0)
#define IR5_SetPullup()          do { WPUAbits.WPUA1 = 1; } while(0)
#define IR5_ResetPullup()        do { WPUAbits.WPUA1 = 0; } while(0)
#define IR5_SetPushPull()        do { ODCONAbits.ODCA1 = 0; } while(0)
#define IR5_SetOpenDrain()       do { ODCONAbits.ODCA1 = 1; } while(0)
#define IR5_SetAnalogMode()      do { ANSELAbits.ANSA1 = 1; } while(0)
#define IR5_SetDigitalMode()     do { ANSELAbits.ANSA1 = 0; } while(0)
// get/set IO_RA2 aliases
#define LED4_TRIS                 TRISAbits.TRISA2
#define LED4_LAT                  LATAbits.LATA2
#define LED4_PORT                 PORTAbits.RA2
#define LED4_WPU                  WPUAbits.WPUA2
#define LED4_OD                   ODCONAbits.ODCA2
#define LED4_ANS                  ANSELAbits.ANSA2
#define LED4_SetHigh()            do { LATAbits.LATA2 = 1; } while(0)
#define LED4_SetLow()             do { LATAbits.LATA2 = 0; } while(0)
#define LED4_Toggle()             do { LATAbits.LATA2 = ~LATAbits.LATA2; } while(0)
#define LED4_GetValue()           PORTAbits.RA2
#define LED4_SetDigitalInput()    do { TRISAbits.TRISA2 = 1; } while(0)
#define LED4_SetDigitalOutput()   do { TRISAbits.TRISA2 = 0; } while(0)
#define LED4_SetPullup()          do { WPUAbits.WPUA2 = 1; } while(0)
#define LED4_ResetPullup()        do { WPUAbits.WPUA2 = 0; } while(0)
#define LED4_SetPushPull()        do { ODCONAbits.ODCA2 = 0; } while(0)
#define LED4_SetOpenDrain()       do { ODCONAbits.ODCA2 = 1; } while(0)
#define LED4_SetAnalogMode()      do { ANSELAbits.ANSA2 = 1; } while(0)
#define LED4_SetDigitalMode()     do { ANSELAbits.ANSA2 = 0; } while(0)
// get/set IO_RA3 aliases
#define IR4_TRIS                 TRISAbits.TRISA3
#define IR4_LAT                  LATAbits.LATA3
#define IR4_PORT                 PORTAbits.RA3
#define IR4_WPU                  WPUAbits.WPUA3
#define IR4_OD                   ODCONAbits.ODCA3
#define IR4_ANS                  ANSELAbits.ANSA3
#define IR4_SetHigh()            do { LATAbits.LATA3 = 1; } while(0)
#define IR4_SetLow()             do { LATAbits.LATA3 = 0; } while(0)
#define IR4_Toggle()             do { LATAbits.LATA3 = ~LATAbits.LATA3; } while(0)
#define IR4_GetValue()           PORTAbits.RA3
#define IR4_SetDigitalInput()    do { TRISAbits.TRISA3 = 1; } while(0)
#define IR4_SetDigitalOutput()   do { TRISAbits.TRISA3 = 0; } while(0)
#define IR4_SetPullup()          do { WPUAbits.WPUA3 = 1; } while(0)
#define IR4_ResetPullup()        do { WPUAbits.WPUA3 = 0; } while(0)
#define IR4_SetPushPull()        do { ODCONAbits.ODCA3 = 0; } while(0)
#define IR4_SetOpenDrain()       do { ODCONAbits.ODCA3 = 1; } while(0)
#define IR4_SetAnalogMode()      do { ANSELAbits.ANSA3 = 1; } while(0)
#define IR4_SetDigitalMode()     do { ANSELAbits.ANSA3 = 0; } while(0)
// get/set IO_RA4 aliases
#define LED3_TRIS                 TRISAbits.TRISA4
#define LED3_LAT                  LATAbits.LATA4
#define LED3_PORT                 PORTAbits.RA4
#define LED3_WPU                  WPUAbits.WPUA4
#define LED3_OD                   ODCONAbits.ODCA4
#define LED3_ANS                  ANSELAbits.ANSA4
#define LED3_SetHigh()            do { LATAbits.LATA4 = 1; } while(0)
#define LED3_SetLow()             do { LATAbits.LATA4 = 0; } while(0)
#define LED3_Toggle()             do { LATAbits.LATA4 = ~LATAbits.LATA4; } while(0)
#define LED3_GetValue()           PORTAbits.RA4
#define LED3_SetDigitalInput()    do { TRISAbits.TRISA4 = 1; } while(0)
#define LED3_SetDigitalOutput()   do { TRISAbits.TRISA4 = 0; } while(0)
#define LED3_SetPullup()          do { WPUAbits.WPUA4 = 1; } while(0)
#define LED3_ResetPullup()        do { WPUAbits.WPUA4 = 0; } while(0)
#define LED3_SetPushPull()        do { ODCONAbits.ODCA4 = 0; } while(0)
#define LED3_SetOpenDrain()       do { ODCONAbits.ODCA4 = 1; } while(0)
#define LED3_SetAnalogMode()      do { ANSELAbits.ANSA4 = 1; } while(0)
#define LED3_SetDigitalMode()     do { ANSELAbits.ANSA4 = 0; } while(0)
// get/set IO_RA5 aliases
#define IR3_TRIS                 TRISAbits.TRISA5
#define IR3_LAT                  LATAbits.LATA5
#define IR3_PORT                 PORTAbits.RA5
#define IR3_WPU                  WPUAbits.WPUA5
#define IR3_OD                   ODCONAbits.ODCA5
#define IR3_ANS                  ANSELAbits.ANSA5
#define IR3_SetHigh()            do { LATAbits.LATA5 = 1; } while(0)
#define IR3_SetLow()             do { LATAbits.LATA5 = 0; } while(0)
#define IR3_Toggle()             do { LATAbits.LATA5 = ~LATAbits.LATA5; } while(0)
#define IR3_GetValue()           PORTAbits.RA5
#define IR3_SetDigitalInput()    do { TRISAbits.TRISA5 = 1; } while(0)
#define IR3_SetDigitalOutput()   do { TRISAbits.TRISA5 = 0; } while(0)
#define IR3_SetPullup()          do { WPUAbits.WPUA5 = 1; } while(0)
#define IR3_ResetPullup()        do { WPUAbits.WPUA5 = 0; } while(0)
#define IR3_SetPushPull()        do { ODCONAbits.ODCA5 = 0; } while(0)
#define IR3_SetOpenDrain()       do { ODCONAbits.ODCA5 = 1; } while(0)
#define IR3_SetAnalogMode()      do { ANSELAbits.ANSA5 = 1; } while(0)
#define IR3_SetDigitalMode()     do { ANSELAbits.ANSA5 = 0; } while(0)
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
// get/set IO_RB4 aliases
#define OUT_TRIS                 TRISBbits.TRISB4
#define OUT_LAT                  LATBbits.LATB4
#define OUT_PORT                 PORTBbits.RB4
#define OUT_WPU                  WPUBbits.WPUB4
#define OUT_OD                   ODCONBbits.ODCB4
#define OUT_ANS                  ANSELBbits.ANSB4
#define OUT_SetHigh()            do { LATBbits.LATB4 = 1; } while(0)
#define OUT_SetLow()             do { LATBbits.LATB4 = 0; } while(0)
#define OUT_Toggle()             do { LATBbits.LATB4 = ~LATBbits.LATB4; } while(0)
#define OUT_GetValue()           PORTBbits.RB4
#define OUT_SetDigitalInput()    do { TRISBbits.TRISB4 = 1; } while(0)
#define OUT_SetDigitalOutput()   do { TRISBbits.TRISB4 = 0; } while(0)
#define OUT_SetPullup()          do { WPUBbits.WPUB4 = 1; } while(0)
#define OUT_ResetPullup()        do { WPUBbits.WPUB4 = 0; } while(0)
#define OUT_SetPushPull()        do { ODCONBbits.ODCB4 = 0; } while(0)
#define OUT_SetOpenDrain()       do { ODCONBbits.ODCB4 = 1; } while(0)
#define OUT_SetAnalogMode()      do { ANSELBbits.ANSB4 = 1; } while(0)
#define OUT_SetDigitalMode()     do { ANSELBbits.ANSB4 = 0; } while(0)
// get/set IO_RB5 aliases
#define EN_TRIS                 TRISBbits.TRISB5
#define EN_LAT                  LATBbits.LATB5
#define EN_PORT                 PORTBbits.RB5
#define EN_WPU                  WPUBbits.WPUB5
#define EN_OD                   ODCONBbits.ODCB5
#define EN_ANS                  ANSELBbits.ANSB5
#define EN_SetHigh()            do { LATBbits.LATB5 = 1; } while(0)
#define EN_SetLow()             do { LATBbits.LATB5 = 0; } while(0)
#define EN_Toggle()             do { LATBbits.LATB5 = ~LATBbits.LATB5; } while(0)
#define EN_GetValue()           PORTBbits.RB5
#define EN_SetDigitalInput()    do { TRISBbits.TRISB5 = 1; } while(0)
#define EN_SetDigitalOutput()   do { TRISBbits.TRISB5 = 0; } while(0)
#define EN_SetPullup()          do { WPUBbits.WPUB5 = 1; } while(0)
#define EN_ResetPullup()        do { WPUBbits.WPUB5 = 0; } while(0)
#define EN_SetPushPull()        do { ODCONBbits.ODCB5 = 0; } while(0)
#define EN_SetOpenDrain()       do { ODCONBbits.ODCB5 = 1; } while(0)
#define EN_SetAnalogMode()      do { ANSELBbits.ANSB5 = 1; } while(0)
#define EN_SetDigitalMode()     do { ANSELBbits.ANSB5 = 0; } while(0)
// get/set IO_RC2 aliases
#define modBUS_EN_TRIS                 TRISCbits.TRISC2
#define modBUS_EN_LAT                  LATCbits.LATC2
#define modBUS_EN_PORT                 PORTCbits.RC2
#define modBUS_EN_WPU                  WPUCbits.WPUC2
#define modBUS_EN_OD                   ODCONCbits.ODCC2
#define modBUS_EN_ANS                  ANSELCbits.ANSC2
#define modBUS_EN_SetHigh()            do { LATCbits.LATC2 = 1; } while(0)
#define modBUS_EN_SetLow()             do { LATCbits.LATC2 = 0; } while(0)
#define modBUS_EN_Toggle()             do { LATCbits.LATC2 = ~LATCbits.LATC2; } while(0)
#define modBUS_EN_GetValue()           PORTCbits.RC2
#define modBUS_EN_SetDigitalInput()    do { TRISCbits.TRISC2 = 1; } while(0)
#define modBUS_EN_SetDigitalOutput()   do { TRISCbits.TRISC2 = 0; } while(0)
#define modBUS_EN_SetPullup()          do { WPUCbits.WPUC2 = 1; } while(0)
#define modBUS_EN_ResetPullup()        do { WPUCbits.WPUC2 = 0; } while(0)
#define modBUS_EN_SetPushPull()        do { ODCONCbits.ODCC2 = 0; } while(0)
#define modBUS_EN_SetOpenDrain()       do { ODCONCbits.ODCC2 = 1; } while(0)
#define modBUS_EN_SetAnalogMode()      do { ANSELCbits.ANSC2 = 1; } while(0)
#define modBUS_EN_SetDigitalMode()     do { ANSELCbits.ANSC2 = 0; } while(0)
// get/set IO_RC3 aliases
#define Button_TRIS                 TRISCbits.TRISC3
#define Button_LAT                  LATCbits.LATC3
#define Button_PORT                 PORTCbits.RC3
#define Button_WPU                  WPUCbits.WPUC3
#define Button_OD                   ODCONCbits.ODCC3
#define Button_ANS                  ANSELCbits.ANSC3
#define Button_SetHigh()            do { LATCbits.LATC3 = 1; } while(0)
#define Button_SetLow()             do { LATCbits.LATC3 = 0; } while(0)
#define Button_Toggle()             do { LATCbits.LATC3 = ~LATCbits.LATC3; } while(0)
#define Button_GetValue()           PORTCbits.RC3
#define Button_SetDigitalInput()    do { TRISCbits.TRISC3 = 1; } while(0)
#define Button_SetDigitalOutput()   do { TRISCbits.TRISC3 = 0; } while(0)
#define Button_SetPullup()          do { WPUCbits.WPUC3 = 1; } while(0)
#define Button_ResetPullup()        do { WPUCbits.WPUC3 = 0; } while(0)
#define Button_SetPushPull()        do { ODCONCbits.ODCC3 = 0; } while(0)
#define Button_SetOpenDrain()       do { ODCONCbits.ODCC3 = 1; } while(0)
#define Button_SetAnalogMode()      do { ANSELCbits.ANSC3 = 1; } while(0)
#define Button_SetDigitalMode()     do { ANSELCbits.ANSC3 = 0; } while(0)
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
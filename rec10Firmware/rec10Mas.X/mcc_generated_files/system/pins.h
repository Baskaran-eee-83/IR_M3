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
#define IR7_TRIS                 TRISAbits.TRISA0
#define IR7_LAT                  LATAbits.LATA0
#define IR7_PORT                 PORTAbits.RA0
#define IR7_WPU                  WPUAbits.WPUA0
#define IR7_OD                   ODCONAbits.ODCA0
#define IR7_ANS                  ANSELAbits.ANSA0
#define IR7_SetHigh()            do { LATAbits.LATA0 = 1; } while(0)
#define IR7_SetLow()             do { LATAbits.LATA0 = 0; } while(0)
#define IR7_Toggle()             do { LATAbits.LATA0 = ~LATAbits.LATA0; } while(0)
#define IR7_GetValue()           PORTAbits.RA0
#define IR7_SetDigitalInput()    do { TRISAbits.TRISA0 = 1; } while(0)
#define IR7_SetDigitalOutput()   do { TRISAbits.TRISA0 = 0; } while(0)
#define IR7_SetPullup()          do { WPUAbits.WPUA0 = 1; } while(0)
#define IR7_ResetPullup()        do { WPUAbits.WPUA0 = 0; } while(0)
#define IR7_SetPushPull()        do { ODCONAbits.ODCA0 = 0; } while(0)
#define IR7_SetOpenDrain()       do { ODCONAbits.ODCA0 = 1; } while(0)
#define IR7_SetAnalogMode()      do { ANSELAbits.ANSA0 = 1; } while(0)
#define IR7_SetDigitalMode()     do { ANSELAbits.ANSA0 = 0; } while(0)
// get/set IO_RA1 aliases
#define LED6_TRIS                 TRISAbits.TRISA1
#define LED6_LAT                  LATAbits.LATA1
#define LED6_PORT                 PORTAbits.RA1
#define LED6_WPU                  WPUAbits.WPUA1
#define LED6_OD                   ODCONAbits.ODCA1
#define LED6_ANS                  ANSELAbits.ANSA1
#define LED6_SetHigh()            do { LATAbits.LATA1 = 1; } while(0)
#define LED6_SetLow()             do { LATAbits.LATA1 = 0; } while(0)
#define LED6_Toggle()             do { LATAbits.LATA1 = ~LATAbits.LATA1; } while(0)
#define LED6_GetValue()           PORTAbits.RA1
#define LED6_SetDigitalInput()    do { TRISAbits.TRISA1 = 1; } while(0)
#define LED6_SetDigitalOutput()   do { TRISAbits.TRISA1 = 0; } while(0)
#define LED6_SetPullup()          do { WPUAbits.WPUA1 = 1; } while(0)
#define LED6_ResetPullup()        do { WPUAbits.WPUA1 = 0; } while(0)
#define LED6_SetPushPull()        do { ODCONAbits.ODCA1 = 0; } while(0)
#define LED6_SetOpenDrain()       do { ODCONAbits.ODCA1 = 1; } while(0)
#define LED6_SetAnalogMode()      do { ANSELAbits.ANSA1 = 1; } while(0)
#define LED6_SetDigitalMode()     do { ANSELAbits.ANSA1 = 0; } while(0)
// get/set IO_RA2 aliases
#define IR6_TRIS                 TRISAbits.TRISA2
#define IR6_LAT                  LATAbits.LATA2
#define IR6_PORT                 PORTAbits.RA2
#define IR6_WPU                  WPUAbits.WPUA2
#define IR6_OD                   ODCONAbits.ODCA2
#define IR6_ANS                  ANSELAbits.ANSA2
#define IR6_SetHigh()            do { LATAbits.LATA2 = 1; } while(0)
#define IR6_SetLow()             do { LATAbits.LATA2 = 0; } while(0)
#define IR6_Toggle()             do { LATAbits.LATA2 = ~LATAbits.LATA2; } while(0)
#define IR6_GetValue()           PORTAbits.RA2
#define IR6_SetDigitalInput()    do { TRISAbits.TRISA2 = 1; } while(0)
#define IR6_SetDigitalOutput()   do { TRISAbits.TRISA2 = 0; } while(0)
#define IR6_SetPullup()          do { WPUAbits.WPUA2 = 1; } while(0)
#define IR6_ResetPullup()        do { WPUAbits.WPUA2 = 0; } while(0)
#define IR6_SetPushPull()        do { ODCONAbits.ODCA2 = 0; } while(0)
#define IR6_SetOpenDrain()       do { ODCONAbits.ODCA2 = 1; } while(0)
#define IR6_SetAnalogMode()      do { ANSELAbits.ANSA2 = 1; } while(0)
#define IR6_SetDigitalMode()     do { ANSELAbits.ANSA2 = 0; } while(0)
// get/set IO_RA3 aliases
#define LED5_TRIS                 TRISAbits.TRISA3
#define LED5_LAT                  LATAbits.LATA3
#define LED5_PORT                 PORTAbits.RA3
#define LED5_WPU                  WPUAbits.WPUA3
#define LED5_OD                   ODCONAbits.ODCA3
#define LED5_ANS                  ANSELAbits.ANSA3
#define LED5_SetHigh()            do { LATAbits.LATA3 = 1; } while(0)
#define LED5_SetLow()             do { LATAbits.LATA3 = 0; } while(0)
#define LED5_Toggle()             do { LATAbits.LATA3 = ~LATAbits.LATA3; } while(0)
#define LED5_GetValue()           PORTAbits.RA3
#define LED5_SetDigitalInput()    do { TRISAbits.TRISA3 = 1; } while(0)
#define LED5_SetDigitalOutput()   do { TRISAbits.TRISA3 = 0; } while(0)
#define LED5_SetPullup()          do { WPUAbits.WPUA3 = 1; } while(0)
#define LED5_ResetPullup()        do { WPUAbits.WPUA3 = 0; } while(0)
#define LED5_SetPushPull()        do { ODCONAbits.ODCA3 = 0; } while(0)
#define LED5_SetOpenDrain()       do { ODCONAbits.ODCA3 = 1; } while(0)
#define LED5_SetAnalogMode()      do { ANSELAbits.ANSA3 = 1; } while(0)
#define LED5_SetDigitalMode()     do { ANSELAbits.ANSA3 = 0; } while(0)
// get/set IO_RA4 aliases
#define IR5_TRIS                 TRISAbits.TRISA4
#define IR5_LAT                  LATAbits.LATA4
#define IR5_PORT                 PORTAbits.RA4
#define IR5_WPU                  WPUAbits.WPUA4
#define IR5_OD                   ODCONAbits.ODCA4
#define IR5_ANS                  ANSELAbits.ANSA4
#define IR5_SetHigh()            do { LATAbits.LATA4 = 1; } while(0)
#define IR5_SetLow()             do { LATAbits.LATA4 = 0; } while(0)
#define IR5_Toggle()             do { LATAbits.LATA4 = ~LATAbits.LATA4; } while(0)
#define IR5_GetValue()           PORTAbits.RA4
#define IR5_SetDigitalInput()    do { TRISAbits.TRISA4 = 1; } while(0)
#define IR5_SetDigitalOutput()   do { TRISAbits.TRISA4 = 0; } while(0)
#define IR5_SetPullup()          do { WPUAbits.WPUA4 = 1; } while(0)
#define IR5_ResetPullup()        do { WPUAbits.WPUA4 = 0; } while(0)
#define IR5_SetPushPull()        do { ODCONAbits.ODCA4 = 0; } while(0)
#define IR5_SetOpenDrain()       do { ODCONAbits.ODCA4 = 1; } while(0)
#define IR5_SetAnalogMode()      do { ANSELAbits.ANSA4 = 1; } while(0)
#define IR5_SetDigitalMode()     do { ANSELAbits.ANSA4 = 0; } while(0)
// get/set IO_RA5 aliases
#define LED4_TRIS                 TRISAbits.TRISA5
#define LED4_LAT                  LATAbits.LATA5
#define LED4_PORT                 PORTAbits.RA5
#define LED4_WPU                  WPUAbits.WPUA5
#define LED4_OD                   ODCONAbits.ODCA5
#define LED4_ANS                  ANSELAbits.ANSA5
#define LED4_SetHigh()            do { LATAbits.LATA5 = 1; } while(0)
#define LED4_SetLow()             do { LATAbits.LATA5 = 0; } while(0)
#define LED4_Toggle()             do { LATAbits.LATA5 = ~LATAbits.LATA5; } while(0)
#define LED4_GetValue()           PORTAbits.RA5
#define LED4_SetDigitalInput()    do { TRISAbits.TRISA5 = 1; } while(0)
#define LED4_SetDigitalOutput()   do { TRISAbits.TRISA5 = 0; } while(0)
#define LED4_SetPullup()          do { WPUAbits.WPUA5 = 1; } while(0)
#define LED4_ResetPullup()        do { WPUAbits.WPUA5 = 0; } while(0)
#define LED4_SetPushPull()        do { ODCONAbits.ODCA5 = 0; } while(0)
#define LED4_SetOpenDrain()       do { ODCONAbits.ODCA5 = 1; } while(0)
#define LED4_SetAnalogMode()      do { ANSELAbits.ANSA5 = 1; } while(0)
#define LED4_SetDigitalMode()     do { ANSELAbits.ANSA5 = 0; } while(0)
// get/set IO_RB7 aliases
#define LED7_TRIS                 TRISBbits.TRISB7
#define LED7_LAT                  LATBbits.LATB7
#define LED7_PORT                 PORTBbits.RB7
#define LED7_WPU                  WPUBbits.WPUB7
#define LED7_OD                   ODCONBbits.ODCB7
#define LED7_ANS                  ANSELBbits.ANSB7
#define LED7_SetHigh()            do { LATBbits.LATB7 = 1; } while(0)
#define LED7_SetLow()             do { LATBbits.LATB7 = 0; } while(0)
#define LED7_Toggle()             do { LATBbits.LATB7 = ~LATBbits.LATB7; } while(0)
#define LED7_GetValue()           PORTBbits.RB7
#define LED7_SetDigitalInput()    do { TRISBbits.TRISB7 = 1; } while(0)
#define LED7_SetDigitalOutput()   do { TRISBbits.TRISB7 = 0; } while(0)
#define LED7_SetPullup()          do { WPUBbits.WPUB7 = 1; } while(0)
#define LED7_ResetPullup()        do { WPUBbits.WPUB7 = 0; } while(0)
#define LED7_SetPushPull()        do { ODCONBbits.ODCB7 = 0; } while(0)
#define LED7_SetOpenDrain()       do { ODCONBbits.ODCB7 = 1; } while(0)
#define LED7_SetAnalogMode()      do { ANSELBbits.ANSB7 = 1; } while(0)
#define LED7_SetDigitalMode()     do { ANSELBbits.ANSB7 = 0; } while(0)
// get/set IO_RC0 aliases
#define modBUS_EN_TRIS                 TRISCbits.TRISC0
#define modBUS_EN_LAT                  LATCbits.LATC0
#define modBUS_EN_PORT                 PORTCbits.RC0
#define modBUS_EN_WPU                  WPUCbits.WPUC0
#define modBUS_EN_OD                   ODCONCbits.ODCC0
#define modBUS_EN_ANS                  ANSELCbits.ANSC0
#define modBUS_EN_SetHigh()            do { LATCbits.LATC0 = 1; } while(0)
#define modBUS_EN_SetLow()             do { LATCbits.LATC0 = 0; } while(0)
#define modBUS_EN_Toggle()             do { LATCbits.LATC0 = ~LATCbits.LATC0; } while(0)
#define modBUS_EN_GetValue()           PORTCbits.RC0
#define modBUS_EN_SetDigitalInput()    do { TRISCbits.TRISC0 = 1; } while(0)
#define modBUS_EN_SetDigitalOutput()   do { TRISCbits.TRISC0 = 0; } while(0)
#define modBUS_EN_SetPullup()          do { WPUCbits.WPUC0 = 1; } while(0)
#define modBUS_EN_ResetPullup()        do { WPUCbits.WPUC0 = 0; } while(0)
#define modBUS_EN_SetPushPull()        do { ODCONCbits.ODCC0 = 0; } while(0)
#define modBUS_EN_SetOpenDrain()       do { ODCONCbits.ODCC0 = 1; } while(0)
#define modBUS_EN_SetAnalogMode()      do { ANSELCbits.ANSC0 = 1; } while(0)
#define modBUS_EN_SetDigitalMode()     do { ANSELCbits.ANSC0 = 0; } while(0)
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
#define OUT_TRIS                 TRISCbits.TRISC4
#define OUT_LAT                  LATCbits.LATC4
#define OUT_PORT                 PORTCbits.RC4
#define OUT_WPU                  WPUCbits.WPUC4
#define OUT_OD                   ODCONCbits.ODCC4
#define OUT_ANS                  ANSELCbits.ANSC4
#define OUT_SetHigh()            do { LATCbits.LATC4 = 1; } while(0)
#define OUT_SetLow()             do { LATCbits.LATC4 = 0; } while(0)
#define OUT_Toggle()             do { LATCbits.LATC4 = ~LATCbits.LATC4; } while(0)
#define OUT_GetValue()           PORTCbits.RC4
#define OUT_SetDigitalInput()    do { TRISCbits.TRISC4 = 1; } while(0)
#define OUT_SetDigitalOutput()   do { TRISCbits.TRISC4 = 0; } while(0)
#define OUT_SetPullup()          do { WPUCbits.WPUC4 = 1; } while(0)
#define OUT_ResetPullup()        do { WPUCbits.WPUC4 = 0; } while(0)
#define OUT_SetPushPull()        do { ODCONCbits.ODCC4 = 0; } while(0)
#define OUT_SetOpenDrain()       do { ODCONCbits.ODCC4 = 1; } while(0)
#define OUT_SetAnalogMode()      do { ANSELCbits.ANSC4 = 1; } while(0)
#define OUT_SetDigitalMode()     do { ANSELCbits.ANSC4 = 0; } while(0)
// get/set IO_RC6 aliases
#define IR2_TRIS                 TRISCbits.TRISC6
#define IR2_LAT                  LATCbits.LATC6
#define IR2_PORT                 PORTCbits.RC6
#define IR2_WPU                  WPUCbits.WPUC6
#define IR2_OD                   ODCONCbits.ODCC6
#define IR2_ANS                  ANSELCbits.ANSC6
#define IR2_SetHigh()            do { LATCbits.LATC6 = 1; } while(0)
#define IR2_SetLow()             do { LATCbits.LATC6 = 0; } while(0)
#define IR2_Toggle()             do { LATCbits.LATC6 = ~LATCbits.LATC6; } while(0)
#define IR2_GetValue()           PORTCbits.RC6
#define IR2_SetDigitalInput()    do { TRISCbits.TRISC6 = 1; } while(0)
#define IR2_SetDigitalOutput()   do { TRISCbits.TRISC6 = 0; } while(0)
#define IR2_SetPullup()          do { WPUCbits.WPUC6 = 1; } while(0)
#define IR2_ResetPullup()        do { WPUCbits.WPUC6 = 0; } while(0)
#define IR2_SetPushPull()        do { ODCONCbits.ODCC6 = 0; } while(0)
#define IR2_SetOpenDrain()       do { ODCONCbits.ODCC6 = 1; } while(0)
#define IR2_SetAnalogMode()      do { ANSELCbits.ANSC6 = 1; } while(0)
#define IR2_SetDigitalMode()     do { ANSELCbits.ANSC6 = 0; } while(0)
// get/set IO_RC7 aliases
#define LED2_TRIS                 TRISCbits.TRISC7
#define LED2_LAT                  LATCbits.LATC7
#define LED2_PORT                 PORTCbits.RC7
#define LED2_WPU                  WPUCbits.WPUC7
#define LED2_OD                   ODCONCbits.ODCC7
#define LED2_ANS                  ANSELCbits.ANSC7
#define LED2_SetHigh()            do { LATCbits.LATC7 = 1; } while(0)
#define LED2_SetLow()             do { LATCbits.LATC7 = 0; } while(0)
#define LED2_Toggle()             do { LATCbits.LATC7 = ~LATCbits.LATC7; } while(0)
#define LED2_GetValue()           PORTCbits.RC7
#define LED2_SetDigitalInput()    do { TRISCbits.TRISC7 = 1; } while(0)
#define LED2_SetDigitalOutput()   do { TRISCbits.TRISC7 = 0; } while(0)
#define LED2_SetPullup()          do { WPUCbits.WPUC7 = 1; } while(0)
#define LED2_ResetPullup()        do { WPUCbits.WPUC7 = 0; } while(0)
#define LED2_SetPushPull()        do { ODCONCbits.ODCC7 = 0; } while(0)
#define LED2_SetOpenDrain()       do { ODCONCbits.ODCC7 = 1; } while(0)
#define LED2_SetAnalogMode()      do { ANSELCbits.ANSC7 = 1; } while(0)
#define LED2_SetDigitalMode()     do { ANSELCbits.ANSC7 = 0; } while(0)
// get/set IO_RD0 aliases
#define IR8_TRIS                 TRISDbits.TRISD0
#define IR8_LAT                  LATDbits.LATD0
#define IR8_PORT                 PORTDbits.RD0
#define IR8_WPU                  WPUDbits.WPUD0
#define IR8_OD                   ODCONDbits.ODCD0
#define IR8_ANS                  ANSELDbits.ANSD0
#define IR8_SetHigh()            do { LATDbits.LATD0 = 1; } while(0)
#define IR8_SetLow()             do { LATDbits.LATD0 = 0; } while(0)
#define IR8_Toggle()             do { LATDbits.LATD0 = ~LATDbits.LATD0; } while(0)
#define IR8_GetValue()           PORTDbits.RD0
#define IR8_SetDigitalInput()    do { TRISDbits.TRISD0 = 1; } while(0)
#define IR8_SetDigitalOutput()   do { TRISDbits.TRISD0 = 0; } while(0)
#define IR8_SetPullup()          do { WPUDbits.WPUD0 = 1; } while(0)
#define IR8_ResetPullup()        do { WPUDbits.WPUD0 = 0; } while(0)
#define IR8_SetPushPull()        do { ODCONDbits.ODCD0 = 0; } while(0)
#define IR8_SetOpenDrain()       do { ODCONDbits.ODCD0 = 1; } while(0)
#define IR8_SetAnalogMode()      do { ANSELDbits.ANSD0 = 1; } while(0)
#define IR8_SetDigitalMode()     do { ANSELDbits.ANSD0 = 0; } while(0)
// get/set IO_RD1 aliases
#define LED8_TRIS                 TRISDbits.TRISD1
#define LED8_LAT                  LATDbits.LATD1
#define LED8_PORT                 PORTDbits.RD1
#define LED8_WPU                  WPUDbits.WPUD1
#define LED8_OD                   ODCONDbits.ODCD1
#define LED8_ANS                  ANSELDbits.ANSD1
#define LED8_SetHigh()            do { LATDbits.LATD1 = 1; } while(0)
#define LED8_SetLow()             do { LATDbits.LATD1 = 0; } while(0)
#define LED8_Toggle()             do { LATDbits.LATD1 = ~LATDbits.LATD1; } while(0)
#define LED8_GetValue()           PORTDbits.RD1
#define LED8_SetDigitalInput()    do { TRISDbits.TRISD1 = 1; } while(0)
#define LED8_SetDigitalOutput()   do { TRISDbits.TRISD1 = 0; } while(0)
#define LED8_SetPullup()          do { WPUDbits.WPUD1 = 1; } while(0)
#define LED8_ResetPullup()        do { WPUDbits.WPUD1 = 0; } while(0)
#define LED8_SetPushPull()        do { ODCONDbits.ODCD1 = 0; } while(0)
#define LED8_SetOpenDrain()       do { ODCONDbits.ODCD1 = 1; } while(0)
#define LED8_SetAnalogMode()      do { ANSELDbits.ANSD1 = 1; } while(0)
#define LED8_SetDigitalMode()     do { ANSELDbits.ANSD1 = 0; } while(0)
// get/set IO_RD2 aliases
#define IR9_TRIS                 TRISDbits.TRISD2
#define IR9_LAT                  LATDbits.LATD2
#define IR9_PORT                 PORTDbits.RD2
#define IR9_WPU                  WPUDbits.WPUD2
#define IR9_OD                   ODCONDbits.ODCD2
#define IR9_ANS                  ANSELDbits.ANSD2
#define IR9_SetHigh()            do { LATDbits.LATD2 = 1; } while(0)
#define IR9_SetLow()             do { LATDbits.LATD2 = 0; } while(0)
#define IR9_Toggle()             do { LATDbits.LATD2 = ~LATDbits.LATD2; } while(0)
#define IR9_GetValue()           PORTDbits.RD2
#define IR9_SetDigitalInput()    do { TRISDbits.TRISD2 = 1; } while(0)
#define IR9_SetDigitalOutput()   do { TRISDbits.TRISD2 = 0; } while(0)
#define IR9_SetPullup()          do { WPUDbits.WPUD2 = 1; } while(0)
#define IR9_ResetPullup()        do { WPUDbits.WPUD2 = 0; } while(0)
#define IR9_SetPushPull()        do { ODCONDbits.ODCD2 = 0; } while(0)
#define IR9_SetOpenDrain()       do { ODCONDbits.ODCD2 = 1; } while(0)
#define IR9_SetAnalogMode()      do { ANSELDbits.ANSD2 = 1; } while(0)
#define IR9_SetDigitalMode()     do { ANSELDbits.ANSD2 = 0; } while(0)
// get/set IO_RD3 aliases
#define LED9_TRIS                 TRISDbits.TRISD3
#define LED9_LAT                  LATDbits.LATD3
#define LED9_PORT                 PORTDbits.RD3
#define LED9_WPU                  WPUDbits.WPUD3
#define LED9_OD                   ODCONDbits.ODCD3
#define LED9_ANS                  ANSELDbits.ANSD3
#define LED9_SetHigh()            do { LATDbits.LATD3 = 1; } while(0)
#define LED9_SetLow()             do { LATDbits.LATD3 = 0; } while(0)
#define LED9_Toggle()             do { LATDbits.LATD3 = ~LATDbits.LATD3; } while(0)
#define LED9_GetValue()           PORTDbits.RD3
#define LED9_SetDigitalInput()    do { TRISDbits.TRISD3 = 1; } while(0)
#define LED9_SetDigitalOutput()   do { TRISDbits.TRISD3 = 0; } while(0)
#define LED9_SetPullup()          do { WPUDbits.WPUD3 = 1; } while(0)
#define LED9_ResetPullup()        do { WPUDbits.WPUD3 = 0; } while(0)
#define LED9_SetPushPull()        do { ODCONDbits.ODCD3 = 0; } while(0)
#define LED9_SetOpenDrain()       do { ODCONDbits.ODCD3 = 1; } while(0)
#define LED9_SetAnalogMode()      do { ANSELDbits.ANSD3 = 1; } while(0)
#define LED9_SetDigitalMode()     do { ANSELDbits.ANSD3 = 0; } while(0)
// get/set IO_RD4 aliases
#define IR1_TRIS                 TRISDbits.TRISD4
#define IR1_LAT                  LATDbits.LATD4
#define IR1_PORT                 PORTDbits.RD4
#define IR1_WPU                  WPUDbits.WPUD4
#define IR1_OD                   ODCONDbits.ODCD4
#define IR1_ANS                  ANSELDbits.ANSD4
#define IR1_SetHigh()            do { LATDbits.LATD4 = 1; } while(0)
#define IR1_SetLow()             do { LATDbits.LATD4 = 0; } while(0)
#define IR1_Toggle()             do { LATDbits.LATD4 = ~LATDbits.LATD4; } while(0)
#define IR1_GetValue()           PORTDbits.RD4
#define IR1_SetDigitalInput()    do { TRISDbits.TRISD4 = 1; } while(0)
#define IR1_SetDigitalOutput()   do { TRISDbits.TRISD4 = 0; } while(0)
#define IR1_SetPullup()          do { WPUDbits.WPUD4 = 1; } while(0)
#define IR1_ResetPullup()        do { WPUDbits.WPUD4 = 0; } while(0)
#define IR1_SetPushPull()        do { ODCONDbits.ODCD4 = 0; } while(0)
#define IR1_SetOpenDrain()       do { ODCONDbits.ODCD4 = 1; } while(0)
#define IR1_SetAnalogMode()      do { ANSELDbits.ANSD4 = 1; } while(0)
#define IR1_SetDigitalMode()     do { ANSELDbits.ANSD4 = 0; } while(0)
// get/set IO_RD5 aliases
#define LED1_TRIS                 TRISDbits.TRISD5
#define LED1_LAT                  LATDbits.LATD5
#define LED1_PORT                 PORTDbits.RD5
#define LED1_WPU                  WPUDbits.WPUD5
#define LED1_OD                   ODCONDbits.ODCD5
#define LED1_ANS                  ANSELDbits.ANSD5
#define LED1_SetHigh()            do { LATDbits.LATD5 = 1; } while(0)
#define LED1_SetLow()             do { LATDbits.LATD5 = 0; } while(0)
#define LED1_Toggle()             do { LATDbits.LATD5 = ~LATDbits.LATD5; } while(0)
#define LED1_GetValue()           PORTDbits.RD5
#define LED1_SetDigitalInput()    do { TRISDbits.TRISD5 = 1; } while(0)
#define LED1_SetDigitalOutput()   do { TRISDbits.TRISD5 = 0; } while(0)
#define LED1_SetPullup()          do { WPUDbits.WPUD5 = 1; } while(0)
#define LED1_ResetPullup()        do { WPUDbits.WPUD5 = 0; } while(0)
#define LED1_SetPushPull()        do { ODCONDbits.ODCD5 = 0; } while(0)
#define LED1_SetOpenDrain()       do { ODCONDbits.ODCD5 = 1; } while(0)
#define LED1_SetAnalogMode()      do { ANSELDbits.ANSD5 = 1; } while(0)
#define LED1_SetDigitalMode()     do { ANSELDbits.ANSD5 = 0; } while(0)
// get/set IO_RD6 aliases
#define IR0_TRIS                 TRISDbits.TRISD6
#define IR0_LAT                  LATDbits.LATD6
#define IR0_PORT                 PORTDbits.RD6
#define IR0_WPU                  WPUDbits.WPUD6
#define IR0_OD                   ODCONDbits.ODCD6
#define IR0_ANS                  ANSELDbits.ANSD6
#define IR0_SetHigh()            do { LATDbits.LATD6 = 1; } while(0)
#define IR0_SetLow()             do { LATDbits.LATD6 = 0; } while(0)
#define IR0_Toggle()             do { LATDbits.LATD6 = ~LATDbits.LATD6; } while(0)
#define IR0_GetValue()           PORTDbits.RD6
#define IR0_SetDigitalInput()    do { TRISDbits.TRISD6 = 1; } while(0)
#define IR0_SetDigitalOutput()   do { TRISDbits.TRISD6 = 0; } while(0)
#define IR0_SetPullup()          do { WPUDbits.WPUD6 = 1; } while(0)
#define IR0_ResetPullup()        do { WPUDbits.WPUD6 = 0; } while(0)
#define IR0_SetPushPull()        do { ODCONDbits.ODCD6 = 0; } while(0)
#define IR0_SetOpenDrain()       do { ODCONDbits.ODCD6 = 1; } while(0)
#define IR0_SetAnalogMode()      do { ANSELDbits.ANSD6 = 1; } while(0)
#define IR0_SetDigitalMode()     do { ANSELDbits.ANSD6 = 0; } while(0)
// get/set IO_RD7 aliases
#define LED0_TRIS                 TRISDbits.TRISD7
#define LED0_LAT                  LATDbits.LATD7
#define LED0_PORT                 PORTDbits.RD7
#define LED0_WPU                  WPUDbits.WPUD7
#define LED0_OD                   ODCONDbits.ODCD7
#define LED0_ANS                  ANSELDbits.ANSD7
#define LED0_SetHigh()            do { LATDbits.LATD7 = 1; } while(0)
#define LED0_SetLow()             do { LATDbits.LATD7 = 0; } while(0)
#define LED0_Toggle()             do { LATDbits.LATD7 = ~LATDbits.LATD7; } while(0)
#define LED0_GetValue()           PORTDbits.RD7
#define LED0_SetDigitalInput()    do { TRISDbits.TRISD7 = 1; } while(0)
#define LED0_SetDigitalOutput()   do { TRISDbits.TRISD7 = 0; } while(0)
#define LED0_SetPullup()          do { WPUDbits.WPUD7 = 1; } while(0)
#define LED0_ResetPullup()        do { WPUDbits.WPUD7 = 0; } while(0)
#define LED0_SetPushPull()        do { ODCONDbits.ODCD7 = 0; } while(0)
#define LED0_SetOpenDrain()       do { ODCONDbits.ODCD7 = 1; } while(0)
#define LED0_SetAnalogMode()      do { ANSELDbits.ANSD7 = 1; } while(0)
#define LED0_SetDigitalMode()     do { ANSELDbits.ANSD7 = 0; } while(0)
// get/set IO_RE0 aliases
#define IR4_TRIS                 TRISEbits.TRISE0
#define IR4_LAT                  LATEbits.LATE0
#define IR4_PORT                 PORTEbits.RE0
#define IR4_WPU                  WPUEbits.WPUE0
#define IR4_OD                   ODCONEbits.ODCE0
#define IR4_ANS                  ANSELEbits.ANSE0
#define IR4_SetHigh()            do { LATEbits.LATE0 = 1; } while(0)
#define IR4_SetLow()             do { LATEbits.LATE0 = 0; } while(0)
#define IR4_Toggle()             do { LATEbits.LATE0 = ~LATEbits.LATE0; } while(0)
#define IR4_GetValue()           PORTEbits.RE0
#define IR4_SetDigitalInput()    do { TRISEbits.TRISE0 = 1; } while(0)
#define IR4_SetDigitalOutput()   do { TRISEbits.TRISE0 = 0; } while(0)
#define IR4_SetPullup()          do { WPUEbits.WPUE0 = 1; } while(0)
#define IR4_ResetPullup()        do { WPUEbits.WPUE0 = 0; } while(0)
#define IR4_SetPushPull()        do { ODCONEbits.ODCE0 = 0; } while(0)
#define IR4_SetOpenDrain()       do { ODCONEbits.ODCE0 = 1; } while(0)
#define IR4_SetAnalogMode()      do { ANSELEbits.ANSE0 = 1; } while(0)
#define IR4_SetDigitalMode()     do { ANSELEbits.ANSE0 = 0; } while(0)
// get/set IO_RE1 aliases
#define LED3_TRIS                 TRISEbits.TRISE1
#define LED3_LAT                  LATEbits.LATE1
#define LED3_PORT                 PORTEbits.RE1
#define LED3_WPU                  WPUEbits.WPUE1
#define LED3_OD                   ODCONEbits.ODCE1
#define LED3_ANS                  ANSELEbits.ANSE1
#define LED3_SetHigh()            do { LATEbits.LATE1 = 1; } while(0)
#define LED3_SetLow()             do { LATEbits.LATE1 = 0; } while(0)
#define LED3_Toggle()             do { LATEbits.LATE1 = ~LATEbits.LATE1; } while(0)
#define LED3_GetValue()           PORTEbits.RE1
#define LED3_SetDigitalInput()    do { TRISEbits.TRISE1 = 1; } while(0)
#define LED3_SetDigitalOutput()   do { TRISEbits.TRISE1 = 0; } while(0)
#define LED3_SetPullup()          do { WPUEbits.WPUE1 = 1; } while(0)
#define LED3_ResetPullup()        do { WPUEbits.WPUE1 = 0; } while(0)
#define LED3_SetPushPull()        do { ODCONEbits.ODCE1 = 0; } while(0)
#define LED3_SetOpenDrain()       do { ODCONEbits.ODCE1 = 1; } while(0)
#define LED3_SetAnalogMode()      do { ANSELEbits.ANSE1 = 1; } while(0)
#define LED3_SetDigitalMode()     do { ANSELEbits.ANSE1 = 0; } while(0)
// get/set IO_RE2 aliases
#define IR3_TRIS                 TRISEbits.TRISE2
#define IR3_LAT                  LATEbits.LATE2
#define IR3_PORT                 PORTEbits.RE2
#define IR3_WPU                  WPUEbits.WPUE2
#define IR3_OD                   ODCONEbits.ODCE2
#define IR3_ANS                  ANSELEbits.ANSE2
#define IR3_SetHigh()            do { LATEbits.LATE2 = 1; } while(0)
#define IR3_SetLow()             do { LATEbits.LATE2 = 0; } while(0)
#define IR3_Toggle()             do { LATEbits.LATE2 = ~LATEbits.LATE2; } while(0)
#define IR3_GetValue()           PORTEbits.RE2
#define IR3_SetDigitalInput()    do { TRISEbits.TRISE2 = 1; } while(0)
#define IR3_SetDigitalOutput()   do { TRISEbits.TRISE2 = 0; } while(0)
#define IR3_SetPullup()          do { WPUEbits.WPUE2 = 1; } while(0)
#define IR3_ResetPullup()        do { WPUEbits.WPUE2 = 0; } while(0)
#define IR3_SetPushPull()        do { ODCONEbits.ODCE2 = 0; } while(0)
#define IR3_SetOpenDrain()       do { ODCONEbits.ODCE2 = 1; } while(0)
#define IR3_SetAnalogMode()      do { ANSELEbits.ANSE2 = 1; } while(0)
#define IR3_SetDigitalMode()     do { ANSELEbits.ANSE2 = 0; } while(0)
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
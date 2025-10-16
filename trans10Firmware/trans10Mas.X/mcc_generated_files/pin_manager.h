/**
  @Generated Pin Manager Header File

  @Company:
    Microchip Technology Inc.

  @File Name:
    pin_manager.h

  @Summary:
    This is the Pin Manager file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  @Description
    This header file provides APIs for driver for .
    Generation Information :
        Product Revision  :  PIC10 / PIC12 / PIC16 / PIC18 MCUs - 1.81.8
        Device            :  PIC16F15344
        Driver Version    :  2.11
    The generated drivers are tested against the following:
        Compiler          :  XC8 2.36 and above
        MPLAB 	          :  MPLAB X 6.00	
*/

/*
    (c) 2018 Microchip Technology Inc. and its subsidiaries. 
    
    Subject to your compliance with these terms, you may use Microchip software and any 
    derivatives exclusively with Microchip products. It is your responsibility to comply with third party 
    license terms applicable to your use of third party software (including open source software) that 
    may accompany Microchip software.
    
    THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER 
    EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY 
    IMPLIED WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS 
    FOR A PARTICULAR PURPOSE.
    
    IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND 
    WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP 
    HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO 
    THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL 
    CLAIMS IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT 
    OF FEES, IF ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS 
    SOFTWARE.
*/

#ifndef PIN_MANAGER_H
#define PIN_MANAGER_H

/**
  Section: Included Files
*/

#include <xc.h>

#define INPUT   1
#define OUTPUT  0

#define HIGH    1
#define LOW     0

#define ANALOG      1
#define DIGITAL     0

#define PULL_UP_ENABLED      1
#define PULL_UP_DISABLED     0

// get/set IR8 aliases
#define IR8_TRIS                 TRISAbits.TRISA2
#define IR8_LAT                  LATAbits.LATA2
#define IR8_PORT                 PORTAbits.RA2
#define IR8_WPU                  WPUAbits.WPUA2
#define IR8_OD                   ODCONAbits.ODCA2
#define IR8_ANS                  ANSELAbits.ANSA2
#define IR8_SetHigh()            do { LATAbits.LATA2 = 1; } while(0)
#define IR8_SetLow()             do { LATAbits.LATA2 = 0; } while(0)
#define IR8_Toggle()             do { LATAbits.LATA2 = ~LATAbits.LATA2; } while(0)
#define IR8_GetValue()           PORTAbits.RA2
#define IR8_SetDigitalInput()    do { TRISAbits.TRISA2 = 1; } while(0)
#define IR8_SetDigitalOutput()   do { TRISAbits.TRISA2 = 0; } while(0)
#define IR8_SetPullup()          do { WPUAbits.WPUA2 = 1; } while(0)
#define IR8_ResetPullup()        do { WPUAbits.WPUA2 = 0; } while(0)
#define IR8_SetPushPull()        do { ODCONAbits.ODCA2 = 0; } while(0)
#define IR8_SetOpenDrain()       do { ODCONAbits.ODCA2 = 1; } while(0)
#define IR8_SetAnalogMode()      do { ANSELAbits.ANSA2 = 1; } while(0)
#define IR8_SetDigitalMode()     do { ANSELAbits.ANSA2 = 0; } while(0)

// get/set IR9 aliases
#define IR9_TRIS                 TRISAbits.TRISA4
#define IR9_LAT                  LATAbits.LATA4
#define IR9_PORT                 PORTAbits.RA4
#define IR9_WPU                  WPUAbits.WPUA4
#define IR9_OD                   ODCONAbits.ODCA4
#define IR9_ANS                  ANSELAbits.ANSA4
#define IR9_SetHigh()            do { LATAbits.LATA4 = 1; } while(0)
#define IR9_SetLow()             do { LATAbits.LATA4 = 0; } while(0)
#define IR9_Toggle()             do { LATAbits.LATA4 = ~LATAbits.LATA4; } while(0)
#define IR9_GetValue()           PORTAbits.RA4
#define IR9_SetDigitalInput()    do { TRISAbits.TRISA4 = 1; } while(0)
#define IR9_SetDigitalOutput()   do { TRISAbits.TRISA4 = 0; } while(0)
#define IR9_SetPullup()          do { WPUAbits.WPUA4 = 1; } while(0)
#define IR9_ResetPullup()        do { WPUAbits.WPUA4 = 0; } while(0)
#define IR9_SetPushPull()        do { ODCONAbits.ODCA4 = 0; } while(0)
#define IR9_SetOpenDrain()       do { ODCONAbits.ODCA4 = 1; } while(0)
#define IR9_SetAnalogMode()      do { ANSELAbits.ANSA4 = 1; } while(0)
#define IR9_SetDigitalMode()     do { ANSELAbits.ANSA4 = 0; } while(0)

// get/set IR10 aliases
#define IR10_TRIS                 TRISAbits.TRISA5
#define IR10_LAT                  LATAbits.LATA5
#define IR10_PORT                 PORTAbits.RA5
#define IR10_WPU                  WPUAbits.WPUA5
#define IR10_OD                   ODCONAbits.ODCA5
#define IR10_ANS                  ANSELAbits.ANSA5
#define IR10_SetHigh()            do { LATAbits.LATA5 = 1; } while(0)
#define IR10_SetLow()             do { LATAbits.LATA5 = 0; } while(0)
#define IR10_Toggle()             do { LATAbits.LATA5 = ~LATAbits.LATA5; } while(0)
#define IR10_GetValue()           PORTAbits.RA5
#define IR10_SetDigitalInput()    do { TRISAbits.TRISA5 = 1; } while(0)
#define IR10_SetDigitalOutput()   do { TRISAbits.TRISA5 = 0; } while(0)
#define IR10_SetPullup()          do { WPUAbits.WPUA5 = 1; } while(0)
#define IR10_ResetPullup()        do { WPUAbits.WPUA5 = 0; } while(0)
#define IR10_SetPushPull()        do { ODCONAbits.ODCA5 = 0; } while(0)
#define IR10_SetOpenDrain()       do { ODCONAbits.ODCA5 = 1; } while(0)
#define IR10_SetAnalogMode()      do { ANSELAbits.ANSA5 = 1; } while(0)
#define IR10_SetDigitalMode()     do { ANSELAbits.ANSA5 = 0; } while(0)

// get/set IR5 aliases
#define IR5_TRIS                 TRISBbits.TRISB4
#define IR5_LAT                  LATBbits.LATB4
#define IR5_PORT                 PORTBbits.RB4
#define IR5_WPU                  WPUBbits.WPUB4
#define IR5_OD                   ODCONBbits.ODCB4
#define IR5_ANS                  ANSELBbits.ANSB4
#define IR5_SetHigh()            do { LATBbits.LATB4 = 1; } while(0)
#define IR5_SetLow()             do { LATBbits.LATB4 = 0; } while(0)
#define IR5_Toggle()             do { LATBbits.LATB4 = ~LATBbits.LATB4; } while(0)
#define IR5_GetValue()           PORTBbits.RB4
#define IR5_SetDigitalInput()    do { TRISBbits.TRISB4 = 1; } while(0)
#define IR5_SetDigitalOutput()   do { TRISBbits.TRISB4 = 0; } while(0)
#define IR5_SetPullup()          do { WPUBbits.WPUB4 = 1; } while(0)
#define IR5_ResetPullup()        do { WPUBbits.WPUB4 = 0; } while(0)
#define IR5_SetPushPull()        do { ODCONBbits.ODCB4 = 0; } while(0)
#define IR5_SetOpenDrain()       do { ODCONBbits.ODCB4 = 1; } while(0)
#define IR5_SetAnalogMode()      do { ANSELBbits.ANSB4 = 1; } while(0)
#define IR5_SetDigitalMode()     do { ANSELBbits.ANSB4 = 0; } while(0)

// get/set IR4 aliases
#define IR4_TRIS                 TRISBbits.TRISB5
#define IR4_LAT                  LATBbits.LATB5
#define IR4_PORT                 PORTBbits.RB5
#define IR4_WPU                  WPUBbits.WPUB5
#define IR4_OD                   ODCONBbits.ODCB5
#define IR4_ANS                  ANSELBbits.ANSB5
#define IR4_SetHigh()            do { LATBbits.LATB5 = 1; } while(0)
#define IR4_SetLow()             do { LATBbits.LATB5 = 0; } while(0)
#define IR4_Toggle()             do { LATBbits.LATB5 = ~LATBbits.LATB5; } while(0)
#define IR4_GetValue()           PORTBbits.RB5
#define IR4_SetDigitalInput()    do { TRISBbits.TRISB5 = 1; } while(0)
#define IR4_SetDigitalOutput()   do { TRISBbits.TRISB5 = 0; } while(0)
#define IR4_SetPullup()          do { WPUBbits.WPUB5 = 1; } while(0)
#define IR4_ResetPullup()        do { WPUBbits.WPUB5 = 0; } while(0)
#define IR4_SetPushPull()        do { ODCONBbits.ODCB5 = 0; } while(0)
#define IR4_SetOpenDrain()       do { ODCONBbits.ODCB5 = 1; } while(0)
#define IR4_SetAnalogMode()      do { ANSELBbits.ANSB5 = 1; } while(0)
#define IR4_SetDigitalMode()     do { ANSELBbits.ANSB5 = 0; } while(0)

// get/set IR3 aliases
#define IR3_TRIS                 TRISBbits.TRISB7
#define IR3_LAT                  LATBbits.LATB7
#define IR3_PORT                 PORTBbits.RB7
#define IR3_WPU                  WPUBbits.WPUB7
#define IR3_OD                   ODCONBbits.ODCB7
#define IR3_ANS                  ANSELBbits.ANSB7
#define IR3_SetHigh()            do { LATBbits.LATB7 = 1; } while(0)
#define IR3_SetLow()             do { LATBbits.LATB7 = 0; } while(0)
#define IR3_Toggle()             do { LATBbits.LATB7 = ~LATBbits.LATB7; } while(0)
#define IR3_GetValue()           PORTBbits.RB7
#define IR3_SetDigitalInput()    do { TRISBbits.TRISB7 = 1; } while(0)
#define IR3_SetDigitalOutput()   do { TRISBbits.TRISB7 = 0; } while(0)
#define IR3_SetPullup()          do { WPUBbits.WPUB7 = 1; } while(0)
#define IR3_ResetPullup()        do { WPUBbits.WPUB7 = 0; } while(0)
#define IR3_SetPushPull()        do { ODCONBbits.ODCB7 = 0; } while(0)
#define IR3_SetOpenDrain()       do { ODCONBbits.ODCB7 = 1; } while(0)
#define IR3_SetAnalogMode()      do { ANSELBbits.ANSB7 = 1; } while(0)
#define IR3_SetDigitalMode()     do { ANSELBbits.ANSB7 = 0; } while(0)

// get/set IR7 aliases
#define IR7_TRIS                 TRISCbits.TRISC0
#define IR7_LAT                  LATCbits.LATC0
#define IR7_PORT                 PORTCbits.RC0
#define IR7_WPU                  WPUCbits.WPUC0
#define IR7_OD                   ODCONCbits.ODCC0
#define IR7_ANS                  ANSELCbits.ANSC0
#define IR7_SetHigh()            do { LATCbits.LATC0 = 1; } while(0)
#define IR7_SetLow()             do { LATCbits.LATC0 = 0; } while(0)
#define IR7_Toggle()             do { LATCbits.LATC0 = ~LATCbits.LATC0; } while(0)
#define IR7_GetValue()           PORTCbits.RC0
#define IR7_SetDigitalInput()    do { TRISCbits.TRISC0 = 1; } while(0)
#define IR7_SetDigitalOutput()   do { TRISCbits.TRISC0 = 0; } while(0)
#define IR7_SetPullup()          do { WPUCbits.WPUC0 = 1; } while(0)
#define IR7_ResetPullup()        do { WPUCbits.WPUC0 = 0; } while(0)
#define IR7_SetPushPull()        do { ODCONCbits.ODCC0 = 0; } while(0)
#define IR7_SetOpenDrain()       do { ODCONCbits.ODCC0 = 1; } while(0)
#define IR7_SetAnalogMode()      do { ANSELCbits.ANSC0 = 1; } while(0)
#define IR7_SetDigitalMode()     do { ANSELCbits.ANSC0 = 0; } while(0)

// get/set TRIG_OUT aliases
#define TRIG_OUT_TRIS                 TRISCbits.TRISC1
#define TRIG_OUT_LAT                  LATCbits.LATC1
#define TRIG_OUT_PORT                 PORTCbits.RC1
#define TRIG_OUT_WPU                  WPUCbits.WPUC1
#define TRIG_OUT_OD                   ODCONCbits.ODCC1
#define TRIG_OUT_ANS                  ANSELCbits.ANSC1
#define TRIG_OUT_SetHigh()            do { LATCbits.LATC1 = 1; } while(0)
#define TRIG_OUT_SetLow()             do { LATCbits.LATC1 = 0; } while(0)
#define TRIG_OUT_Toggle()             do { LATCbits.LATC1 = ~LATCbits.LATC1; } while(0)
#define TRIG_OUT_GetValue()           PORTCbits.RC1
#define TRIG_OUT_SetDigitalInput()    do { TRISCbits.TRISC1 = 1; } while(0)
#define TRIG_OUT_SetDigitalOutput()   do { TRISCbits.TRISC1 = 0; } while(0)
#define TRIG_OUT_SetPullup()          do { WPUCbits.WPUC1 = 1; } while(0)
#define TRIG_OUT_ResetPullup()        do { WPUCbits.WPUC1 = 0; } while(0)
#define TRIG_OUT_SetPushPull()        do { ODCONCbits.ODCC1 = 0; } while(0)
#define TRIG_OUT_SetOpenDrain()       do { ODCONCbits.ODCC1 = 1; } while(0)
#define TRIG_OUT_SetAnalogMode()      do { ANSELCbits.ANSC1 = 1; } while(0)
#define TRIG_OUT_SetDigitalMode()     do { ANSELCbits.ANSC1 = 0; } while(0)

// get/set IR6 aliases
#define IR6_TRIS                 TRISCbits.TRISC2
#define IR6_LAT                  LATCbits.LATC2
#define IR6_PORT                 PORTCbits.RC2
#define IR6_WPU                  WPUCbits.WPUC2
#define IR6_OD                   ODCONCbits.ODCC2
#define IR6_ANS                  ANSELCbits.ANSC2
#define IR6_SetHigh()            do { LATCbits.LATC2 = 1; } while(0)
#define IR6_SetLow()             do { LATCbits.LATC2 = 0; } while(0)
#define IR6_Toggle()             do { LATCbits.LATC2 = ~LATCbits.LATC2; } while(0)
#define IR6_GetValue()           PORTCbits.RC2
#define IR6_SetDigitalInput()    do { TRISCbits.TRISC2 = 1; } while(0)
#define IR6_SetDigitalOutput()   do { TRISCbits.TRISC2 = 0; } while(0)
#define IR6_SetPullup()          do { WPUCbits.WPUC2 = 1; } while(0)
#define IR6_ResetPullup()        do { WPUCbits.WPUC2 = 0; } while(0)
#define IR6_SetPushPull()        do { ODCONCbits.ODCC2 = 0; } while(0)
#define IR6_SetOpenDrain()       do { ODCONCbits.ODCC2 = 1; } while(0)
#define IR6_SetAnalogMode()      do { ANSELCbits.ANSC2 = 1; } while(0)
#define IR6_SetDigitalMode()     do { ANSELCbits.ANSC2 = 0; } while(0)

// get/set TGR aliases
#define TGR_TRIS                 TRISCbits.TRISC3
#define TGR_LAT                  LATCbits.LATC3
#define TGR_PORT                 PORTCbits.RC3
#define TGR_WPU                  WPUCbits.WPUC3
#define TGR_OD                   ODCONCbits.ODCC3
#define TGR_ANS                  ANSELCbits.ANSC3
#define TGR_SetHigh()            do { LATCbits.LATC3 = 1; } while(0)
#define TGR_SetLow()             do { LATCbits.LATC3 = 0; } while(0)
#define TGR_Toggle()             do { LATCbits.LATC3 = ~LATCbits.LATC3; } while(0)
#define TGR_GetValue()           PORTCbits.RC3
#define TGR_SetDigitalInput()    do { TRISCbits.TRISC3 = 1; } while(0)
#define TGR_SetDigitalOutput()   do { TRISCbits.TRISC3 = 0; } while(0)
#define TGR_SetPullup()          do { WPUCbits.WPUC3 = 1; } while(0)
#define TGR_ResetPullup()        do { WPUCbits.WPUC3 = 0; } while(0)
#define TGR_SetPushPull()        do { ODCONCbits.ODCC3 = 0; } while(0)
#define TGR_SetOpenDrain()       do { ODCONCbits.ODCC3 = 1; } while(0)
#define TGR_SetAnalogMode()      do { ANSELCbits.ANSC3 = 1; } while(0)
#define TGR_SetDigitalMode()     do { ANSELCbits.ANSC3 = 0; } while(0)

// get/set IR1 aliases
#define IR1_TRIS                 TRISCbits.TRISC6
#define IR1_LAT                  LATCbits.LATC6
#define IR1_PORT                 PORTCbits.RC6
#define IR1_WPU                  WPUCbits.WPUC6
#define IR1_OD                   ODCONCbits.ODCC6
#define IR1_ANS                  ANSELCbits.ANSC6
#define IR1_SetHigh()            do { LATCbits.LATC6 = 1; } while(0)
#define IR1_SetLow()             do { LATCbits.LATC6 = 0; } while(0)
#define IR1_Toggle()             do { LATCbits.LATC6 = ~LATCbits.LATC6; } while(0)
#define IR1_GetValue()           PORTCbits.RC6
#define IR1_SetDigitalInput()    do { TRISCbits.TRISC6 = 1; } while(0)
#define IR1_SetDigitalOutput()   do { TRISCbits.TRISC6 = 0; } while(0)
#define IR1_SetPullup()          do { WPUCbits.WPUC6 = 1; } while(0)
#define IR1_ResetPullup()        do { WPUCbits.WPUC6 = 0; } while(0)
#define IR1_SetPushPull()        do { ODCONCbits.ODCC6 = 0; } while(0)
#define IR1_SetOpenDrain()       do { ODCONCbits.ODCC6 = 1; } while(0)
#define IR1_SetAnalogMode()      do { ANSELCbits.ANSC6 = 1; } while(0)
#define IR1_SetDigitalMode()     do { ANSELCbits.ANSC6 = 0; } while(0)

// get/set IR2 aliases
#define IR2_TRIS                 TRISCbits.TRISC7
#define IR2_LAT                  LATCbits.LATC7
#define IR2_PORT                 PORTCbits.RC7
#define IR2_WPU                  WPUCbits.WPUC7
#define IR2_OD                   ODCONCbits.ODCC7
#define IR2_ANS                  ANSELCbits.ANSC7
#define IR2_SetHigh()            do { LATCbits.LATC7 = 1; } while(0)
#define IR2_SetLow()             do { LATCbits.LATC7 = 0; } while(0)
#define IR2_Toggle()             do { LATCbits.LATC7 = ~LATCbits.LATC7; } while(0)
#define IR2_GetValue()           PORTCbits.RC7
#define IR2_SetDigitalInput()    do { TRISCbits.TRISC7 = 1; } while(0)
#define IR2_SetDigitalOutput()   do { TRISCbits.TRISC7 = 0; } while(0)
#define IR2_SetPullup()          do { WPUCbits.WPUC7 = 1; } while(0)
#define IR2_ResetPullup()        do { WPUCbits.WPUC7 = 0; } while(0)
#define IR2_SetPushPull()        do { ODCONCbits.ODCC7 = 0; } while(0)
#define IR2_SetOpenDrain()       do { ODCONCbits.ODCC7 = 1; } while(0)
#define IR2_SetAnalogMode()      do { ANSELCbits.ANSC7 = 1; } while(0)
#define IR2_SetDigitalMode()     do { ANSELCbits.ANSC7 = 0; } while(0)

/**
   @Param
    none
   @Returns
    none
   @Description
    GPIO and peripheral I/O initialization
   @Example
    PIN_MANAGER_Initialize();
 */
void PIN_MANAGER_Initialize (void);

/**
 * @Param
    none
 * @Returns
    none
 * @Description
    Interrupt on Change Handling routine
 * @Example
    PIN_MANAGER_IOC();
 */
void PIN_MANAGER_IOC(void);



#endif // PIN_MANAGER_H
/**
 End of File
*/
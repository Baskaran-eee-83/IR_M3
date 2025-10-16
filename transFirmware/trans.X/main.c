/**
  Generated Main Source File

  Company:
    Microchip Technology Inc.

  File Name:
    main.c

  Summary:
    This is the main file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  Description:
    This header file provides implementations for driver APIs for all modules selected in the GUI.
    Generation Information :
        Product Revision  :  PIC10 / PIC12 / PIC16 / PIC18 MCUs - 1.81.8
        Device            :  PIC16F15344
        Driver Version    :  2.00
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

#include <pic16f15344.h>


#include "mcc_generated_files/mcc.h"
#define count 15
#define del 150

void delay(uint8_t d);
void tim0Init(void);
/*
                         Main application
 */
void main(void)
{
    // initialize the device
    SYSTEM_Initialize();
    tim0Init();
    uint8_t i;
    TRISAbits.TRISA4=0;
    ANSELAbits.ANSA4=0;
    // When using interrupts, you need to set the Global and Peripheral Interrupt Enable bits
    // Use the following macros to:

    // Enable the Global Interrupts
    //INTERRUPT_GlobalInterruptEnable();

    // Enable the Peripheral Interrupts
    //INTERRUPT_PeripheralInterruptEnable();

    // Disable the Global Interrupts
    //INTERRUPT_GlobalInterruptDisable();

    // Disable the Peripheral Interrupts
    //INTERRUPT_PeripheralInterruptDisable();
    TRIG_OUT_SetLow();
    while (1)
    {
        PORTAbits.RA4=1;
        TGR_SetHigh();
        __delay_us(100);
        TGR_SetLow();
        __delay_us(10);
        
                                                                                                                                                                                                    
        IR2_SetLow();
        IR3_SetLow();
        IR4_SetLow();
        IR5_SetLow();
        IR6_SetLow();
        TRIG_OUT_SetLow();
       //ORTAbits.RA0=1;
        for(i=0;i<count;i++)
        {
           IR1_SetHigh();
           __delay_us(13);  
           IR1_SetLow();
           __delay_us(12);
        }
    
        __delay_us(del);
        PORTAbits.RA4=0; 
        IR1_SetLow();
        IR3_SetLow();
        IR4_SetLow();
        IR5_SetLow();
        IR6_SetLow();
        TRIG_OUT_SetLow();
        for(i=0;i<count;i++)
        {
          IR2_SetHigh();
          __delay_us(13);  
          IR2_SetLow();
          __delay_us(12);
        }  
        __delay_us(del);
        PORTAbits.RA4=1;
        IR1_SetLow();
        IR2_SetLow();
        IR4_SetLow();
        IR5_SetLow();
        IR6_SetLow();
        TRIG_OUT_SetLow();
        for(i=0;i<count;i++)
        {
          IR3_SetHigh();
          __delay_us(13);  
          IR3_SetLow();
          __delay_us(12);
        }
        __delay_us(del);
        PORTAbits.RA4=0;
        IR1_SetLow();
        IR2_SetLow();
        IR3_SetLow();
        IR5_SetLow();
        IR6_SetLow();
        TRIG_OUT_SetLow();
        for(i=0;i<count;i++)
        {
          IR4_SetHigh();
          __delay_us(13);  
          IR4_SetLow();
          __delay_us(12);
        }
        __delay_us(del);
        PORTAbits.RA4=1;
        IR1_SetLow();
        IR2_SetLow();
        IR3_SetLow();
        IR4_SetLow();
        IR6_SetLow();
        TRIG_OUT_SetLow();
        for(i=0;i<count;i++)
        {
          IR5_SetHigh();
          __delay_us(13);  
          IR5_SetLow();
          __delay_us(12);
        }
        __delay_us(del);
        PORTAbits.RA4=0;
        IR1_SetLow();
        IR2_SetLow();
        IR3_SetLow();
        IR4_SetLow();
        IR5_SetLow();
        TRIG_OUT_SetLow();
        for(i=0;i<count;i++)
        {
          IR6_SetHigh();
          __delay_us(13);  
          IR6_SetLow();
          __delay_us(12);
        }
        __delay_us(del);
        PORTAbits.RA4=1;
        IR1_SetLow();
        IR2_SetLow();
        IR3_SetLow();
        IR4_SetLow();
        IR5_SetLow();
        IR6_SetLow();
        TRIG_OUT_SetLow();
        
       // __delay_ms(15);
        TRIG_OUT_SetHigh();  //code to trigger nest microcontroller
        __delay_us(100);
        TRIG_OUT_SetLow();
        __delay_us(10);
       PORTAbits.RA4=0; 
        //
        __delay_ms(20);
         
        
       /* for(i=0;i<8;i++)
        {
          IR1_SetHigh(); 
          delay(13);
          IR1_SetLow();
          delay(13); 
        }
        delay(10);
        for(i=0;i<8;i++)
        {
          IR2_SetHigh(); 
          delay(13);
          IR2_SetLow();
          delay(13); 
        }*/
        // Add your application code
    }
}

void tim0Init(void)
{
    T0CON1bits.T0CS=0b010;
    
}

void delay(uint8_t d)
{
   TMR0H=d;
   TMR0L=0;
   T0CON0bits.T0EN=1;
   while(!PIR0bits.TMR0IF);
   PIR0bits.TMR0IF=0;
}
/**
 End of File
*/
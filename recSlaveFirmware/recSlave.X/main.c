 /*
 * MAIN Generated Driver File
 * 
 * @file main.c
 * 
 * @defgroup main MAIN
 * 
 * @brief This is the generated driver implementation file for the MAIN driver.
 *
 * @version MAIN Driver Version 1.0.2
 *
 * @version Package Version: 3.1.2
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
#include "mcc_generated_files/system/system.h"
#define delay 600
#define address 0xC0

void EUSART1_Write(uint8_t data);

uint8_t response,en=0,uartData[2],uartDataCount=0,status=0,keyEn=0,buttonCount;
typedef union
{
    uint8_t state;
    struct
    {
    bool IR0State:1;
    bool IR1State:1;
    bool IR2State:1;
    bool IR3State:1;
    bool IR4State:1;
    bool IR5State:1;
    bool IR6State:1;
    bool IR7State:1;
    }stateBit;
}stat_struct;

stat_struct stat,statByPass,statFinal;

 
    
/*
    Main application
*/
void uartinit(void)
{
    TRISBbits.TRISB5=1;
    TRISBbits.TRISB4=1; // made it as input because it will activated only when sending data to avoid collision
    ANSELBbits.ANSB5=0;
    ANSELBbits.ANSB4=0;
   // RX1PPS = 0xD; //RB5->EUSART1:RX1;
   // RB4PPS = 0x0E;  //RB4->EUSART1:TX1;
     RX1PPS = 0x0C; //RB4->EUSART1:RX1;
     RB5PPS = 0x0E;  //RB5->EUSART1:TX1;
     //ABDEN disabled; WUE disabled; BRG16 16bit_generator; SCKP Non-Inverted; 
    BAUD1CON = 0x48; 
    //ADDEN disabled; CREN enabled; SREN disabled; RX9 8-bit; SPEN enabled; 
    RC1STA = 0x90; 
    //TX9D 0x0; BRGH hi_speed; SENDB sync_break_complete; SYNC asynchronous; TXEN enabled; TX9 8-bit; CSRC client; 
    TX1STA = 0x26; 
    //SPBRGL 208; 
    SP1BRGL = 138; 
    //SPBRGH 0; 
    SP1BRGH = 0x0; 
    //enable receiver interrupt 
    //PIE3bits.RC1IE=1;
    
}

int main(void)
{
    SYSTEM_Initialize();
    // If using interrupts in PIC18 High/Low Priority Mode you need to enable the Global High and Low Interrupts 
    // If using interrupts in PIC Mid-Range Compatibility Mode you need to enable the Global and Peripheral Interrupts 
    // Use the following macros to: 
    uartinit();
    TRISBbits.TRISB7=0;
    ANSELBbits.ANSB7=0;
    // Enable the Global Interrupts 
    //INTERRUPT_GlobalInterruptEnable(); 

    // Disable the Global Interrupts 
    //INTERRUPT_GlobalInterruptDisable(); 

    // Enable the Peripheral Interrupts 
   // INTERRUPT_PeripheralInterruptEnable(); 

    // Disable the Peripheral Interrupts 
    //INTERRUPT_PeripheralInterruptDisable(); 
    
    NVM_UnlockKeySet(UNLOCK_KEY);
  //  EEPROM_Write(EEPROM_START_ADDRESS,0x00);
  
    statByPass.state=EEPROM_Read(EEPROM_START_ADDRESS);
   // statByPass.state=0x00;
    
    while(1)
    {
      PORTBbits.RB7=1;
      if(PIR3bits.RC1IF==1)
      {
        PIR3bits.RC1IF=0;
        if(RC1STAbits.OERR==1)
        {
            RC1STAbits.CREN=0;
            __delay_us(1);
            RC1STAbits.CREN=1;
            uartDataCount=0;
        }
        if(RC1REG==0xF0)
        {
            keyEn=1;
        }
        
        if(RC1REG==address)
            uartDataCount=0;
         uartData[uartDataCount]=RC1REG;
         uartDataCount++;
         if(uartDataCount>=2)
         {
             uartDataCount=0;
            if(*(uartData)==address)
            {
                if(*(uartData+1)=='S')
                {
                    en=1;
                }
                else
                {
                    en=0;
                }
            }
         }
        } 
         PORTBbits.RB7=0;
        
        if(en==1)
        {
            __delay_us(200);           
            if(IR0_GetValue()==1)
            {
                stat.stateBit.IR0State=1;
               // LED0_SetHigh();
            }
            else
            {
                stat.stateBit.IR0State=0;
               // LED0_SetLow();
            }
            
            __delay_us(delay);
            PORTBbits.RB7=1;
            if(IR1_GetValue()==1) 
            {
                stat.stateBit.IR1State=1;
               // LED1_SetHigh();
            }
            else
            {
                stat.stateBit.IR1State=0;
               // LED1_SetLow();
            }
            
            __delay_us(delay);
            PORTBbits.RB7=0;
            if(IR2_GetValue()==1)
            {
                stat.stateBit.IR2State=1;
               // LED2_SetHigh();
            }
            else
            {
                stat.stateBit.IR2State=0;
               // LED2_SetLow();
            }
            
            __delay_us(delay);
            PORTBbits.RB7=1;
            if(IR3_GetValue()==1)
            {
                stat.stateBit.IR3State=1;
               // LED3_SetHigh();
            }
            else
            {
                stat.stateBit.IR3State=0;
               // LED3_SetLow();
            }
            
            __delay_us(delay);
            PORTBbits.RB7=0;
            if(IR4_GetValue()==1)
            {
                stat.stateBit.IR4State=1;
                //stat.stateBit.IR5State=1;
               // LED4_SetHigh();
            }
            else
            {
                stat.stateBit.IR4State=0;
              // stat.stateBit.IR5State=0;
               // LED4_SetLow();
            }
            
            __delay_us(delay);
            PORTBbits.RB7=1;
            if(IR5_GetValue()==1)
            {
               stat.stateBit.IR5State=1;
              // LED5_SetHigh();
            }
            else
            {
                stat.stateBit.IR5State=0;
               // LED5_SetLow();
            }
            //en=0;  
            
            //detect key press for by pass
            
            if(Button_GetValue()==0)
            {
                buttonCount++;
                if(buttonCount>200)
                {
                    statByPass.state=stat.state;
                    buttonCount=0;
                    EEPROM_Write(EEPROM_START_ADDRESS,statByPass.state);
                    LED0_PORT=1;
                    LED1_PORT=1;
                    LED2_PORT=1;
                    LED3_PORT=1;
                    LED4_PORT=1;
                    LED5_PORT=1;
                    __delay_ms(1000);
                    LED0_PORT=0;
                    LED1_PORT=0;
                    LED2_PORT=0;
                    LED3_PORT=0;
                    LED4_PORT=0;
                    LED5_PORT=0;
                      //////////////////////////////////
                  modBUS_EN_SetHigh();
                  __delay_us(10);   
                  EUSART1_Write(0xF0);
                  EUSART1_Write('S');
                  __delay_us(200);
                  modBUS_EN_SetLow();
                }
            }  //this was move to the last slave board through UART
         
         statFinal.stateBit.IR0State=statByPass.stateBit.IR0State||stat.stateBit.IR0State;    
         statFinal.stateBit.IR1State=statByPass.stateBit.IR1State||stat.stateBit.IR1State;
         statFinal.stateBit.IR2State=statByPass.stateBit.IR2State||stat.stateBit.IR2State;
         statFinal.stateBit.IR3State=statByPass.stateBit.IR3State||stat.stateBit.IR3State;
         statFinal.stateBit.IR4State=statByPass.stateBit.IR4State||stat.stateBit.IR4State;
         statFinal.stateBit.IR5State=statByPass.stateBit.IR5State||stat.stateBit.IR5State;
         
         //statFinal.stateBit.IR5State=0;
         statFinal.stateBit.IR6State=stat.stateBit.IR6State=0;
         statFinal.stateBit.IR7State=stat.stateBit.IR7State=0;
         
         LED0_PORT=statFinal.stateBit.IR0State;
         LED1_PORT=statFinal.stateBit.IR1State;
         LED2_PORT=statFinal.stateBit.IR2State;
         LED3_PORT=statFinal.stateBit.IR3State;
         LED4_PORT=statFinal.stateBit.IR4State;
         LED5_PORT=statFinal.stateBit.IR5State;
         
         if(statFinal.state!=statByPass.state)//check the value of the first board
         {// 1 means normal operaiton
            status=1;
         }
         else
         {
            status=0;
         }
         
           if(keyEn==1)
         {
             statByPass.state=stat.state;
             EEPROM_Write(EEPROM_START_ADDRESS,statByPass.state); 
             keyEn=0;
         }
        
        TRISBbits.TRISB4=0; 
        modBUS_EN_SetHigh();
         __delay_us(10);
         EUSART1_Write(address);
         //EUSART1_Write(statFinal.state);
         EUSART1_Write(status);
         __delay_us(200);                                                                
         modBUS_EN_SetLow();
           en=0; 
           
        TRISBbits.TRISB4=1;   
        PORTBbits.RB7=0;
        }
        
 /*       if(PIR3bits.RC1IF==1)
        {
             response=RC1REG;
             PIR3bits.RC1IF=0; 
        }*/
        
    }    
}



void EUSART1_Write(uint8_t data)
{
    while(!(TX1STAbits.TRMT));
    TX1REG=data;
    
}

/*void __interrupt() ISR(void)
{
    if(PIR3bits.RC1IF==1)
    {
        PIR3bits.RC1IF=0;
        if(RC1STAbits.OERR==1)
        {
            RC1STAbits.CREN=0;
            __delay_us(1);
            RC1STAbits.CREN=1;
            uartDataCount=0;
        }
        if(RC1REG==0x01)
            uartDataCount=0;
         uartData[uartDataCount]=RC1REG;
         uartDataCount++;
         if(uartDataCount>=2)
         {
            uartDataCount=0;
            if(*(uartData)==0x01)
            {
                if(*(uartData+1)=='S')
                {
                    en=1;
                }
                else
                {
                    en=0;
                }
            }
         }
      //  }
        
     
  //  }
    
//}*/
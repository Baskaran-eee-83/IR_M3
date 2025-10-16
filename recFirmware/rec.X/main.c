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
© [2024] Microchip Technology Inc. and its subsidiaries.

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

#define delay 520
/*
    Main application
*/
typedef struct
{
    uint8_t stat,enStat,value,out;
}modBUSstruct;

modBUSstruct modBUS1,modBUS2,modBUS3;
uint8_t en=0,data=0x01,uartData[2],uartDataCount=0,keyEn=0,out,oneShot=9;
uint16_t avg=0,buttonCount=0;
void RB2_INTERRUPT(void);
void timer0init(void);
void timer0Reset(void);
void extInterruptInit(void);
void EUSART1_Initialize(void);
void EUSART1_Write(uint8_t data);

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

int main(void)
{
    SYSTEM_Initialize();
        TRISBbits.TRISB7=0;
        ANSELBbits.ANSB7=0;
    // INT_SetInterruptHandler(RB2_INTERRUPT);
    // If using interrupts in PIC18 High/Low Priority Mode you need to enable the Global High and Low Interrupts 
    // If using interrupts in PIC Mid-Range Compatibility Mode you need to enable the Global and Peripheral Interrupts 
    // Use the following macros to: 
    
    // Enable the Global Interrupts 
    INTERRUPT_GlobalInterruptEnable(); 

    // Disable the Global Interrupts 
    //INTERRUPT_GlobalInterruptDisable(); 

    // Enable the Peripheral Interrupts 
    INTERRUPT_PeripheralInterruptEnable(); 

    // Disable the Peripheral Interrupts 
    //INTERRUPT_PeripheralInterruptDisable(); 
    timer0init();
    extInterruptInit();
    EUSART1_Initialize();
    volatile stat_struct stat,statByPass,statFinal;
    
    NVM_UnlockKeySet(UNLOCK_KEY);
  //  EEPROM_Write(EEPROM_START_ADDRESS,0x00);
    
    
  /* if(Button_GetValue()==0)////////routine to clear the bypass after power up
    {
      EEPROM_Write(EEPROM_START_ADDRESS,0x00);
    }*/
    statByPass.state=EEPROM_Read(EEPROM_START_ADDRESS);
    //statByPass.state=0x00;
   // stat.state=0x00;
    EN_SetLow();
    //////////
    while(1)
    {
        
       if(en==1)
       
           //EN_SetHigh();
           
        {
          // OUT_SetHigh();
           //PORTBbits.RB7=1;
            __delay_us(600);
            EN_SetHigh();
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
            // PORTBbits.RB7=0;
            __delay_us(delay);
            EN_SetLow();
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
          //  PORTBbits.RB7=1;
            __delay_us(delay);
            EN_SetHigh();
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
           // PORTBbits.RB7=0;
            __delay_us(delay);
            EN_SetLow();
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
          //  PORTBbits.RB7=1;
            __delay_us(delay);
            EN_SetHigh();
            if(IR4_GetValue()==1)
            {
                stat.stateBit.IR4State=1;
               // LED4_SetHigh();
            }
            else
            {
                stat.stateBit.IR4State=0;
               // LED4_SetLow();
            }
           // PORTBbits.RB7=0;
            __delay_us(delay);
            EN_SetLow();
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
           
            
            //detect key press for by pass
            
        /*    if(Button_GetValue()==0)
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
         */
         
         statFinal.stateBit.IR0State=statByPass.stateBit.IR0State||stat.stateBit.IR0State;    
         statFinal.stateBit.IR1State=statByPass.stateBit.IR1State||stat.stateBit.IR1State;
         statFinal.stateBit.IR2State=statByPass.stateBit.IR2State||stat.stateBit.IR2State;
         statFinal.stateBit.IR3State=statByPass.stateBit.IR3State||stat.stateBit.IR3State;
         statFinal.stateBit.IR4State=statByPass.stateBit.IR4State||stat.stateBit.IR4State;
         statFinal.stateBit.IR5State=statByPass.stateBit.IR5State||stat.stateBit.IR5State;
         
         statFinal.stateBit.IR6State=stat.stateBit.IR6State=0;
         statFinal.stateBit.IR7State=stat.stateBit.IR7State=0;
         
         
         LED0_PORT=statFinal.stateBit.IR0State;
         LED1_PORT=statFinal.stateBit.IR1State;
         LED2_PORT=statFinal.stateBit.IR2State;
         LED3_PORT=statFinal.stateBit.IR3State;
         LED4_PORT=statFinal.stateBit.IR4State;
         LED5_PORT=statFinal.stateBit.IR5State;
     
         
         //send uart data to get status of the 1st slave board
         modBUS_EN_SetHigh();
         __delay_us(10);   
         EUSART1_Write(0xC0);
         EUSART1_Write('S');
         __delay_us(200);
         modBUS_EN_SetLow();
         
         __delay_ms(4);
         
       //  T0CON0bits.EN=0;
       if(modBUS1.enStat==1) //wait of the first board to send there status through UART
        {
        // while(modBUS1.enStat==0);
          modBUS1.enStat=0;
      //   timer0Reset();
         if(modBUS1.value==1)//check the value of the first board
         {
            modBUS1.out=1;
         }
         else
         {
            modBUS1.out=0;
         }
       }
       /*  if(!(modBUS1.value & 0b00111111))//check the value of the first board
         {
            modBUS1.out=0;
         }
         else
         {
             modBUS1.out=1;
         }
        } */
      //  }
         //send uart data to get status of the 2st slave board
        modBUS_EN_SetHigh();
         __delay_us(10);   
         EUSART1_Write(0xC1);
         EUSART1_Write('S');
         __delay_us(200);
         modBUS_EN_SetLow();
         
          __delay_ms(4);
          
       //  T0CON0bits.EN=0;
        if(modBUS2.enStat==1) //wait of the first board to send there status through UART
        {
            modBUS2.enStat=0;
      //   timer0Reset(); *
         if(modBUS2.value==1)//check the value of the second board
         {
            modBUS2.out=1;
         }
         else
         {
            modBUS2.out=0;
         }
        }
          
        //send uart data to get status of the 2st slave board
         modBUS_EN_SetHigh();
         __delay_us(10);   
         EUSART1_Write(0xC2);
         EUSART1_Write('S');
         __delay_us(200);
         modBUS_EN_SetLow();
         
          __delay_ms(4);
          
       //  T0CON0bits.EN=0;
        if(modBUS3.enStat==1) //wait of the first board to send there status through UART
        {
            modBUS3.enStat=0;
      //   timer0Reset();
        if(!(modBUS3.value & 0b00111111))//check the value of the first board
        {
            modBUS3.out=0;
         }
         else
         {
            modBUS3.out=1;
         }
        }  
         
          if(keyEn==1)
         {
             statByPass.state=stat.state;
             EEPROM_Write(EEPROM_START_ADDRESS,statByPass.state); 
             keyEn=0;
         } 
         
         
         //1 state means IR block
          //modBUS2.out=0;
        if(statFinal.state!=statByPass.state|| modBUS1.out==1 || modBUS2.out==1 || modBUS3.out==1)  //to on the relay
        {
          
            //OUT_SetHigh();
            PORTBbits.RB4=0;
            //stat.state=0x00;
        }
        else  //to on the relay after a delay
        {
             avg++;
             if(avg>=30)
             {
              PORTBbits.RB4=1;
              avg=0;
             }
           
           
           // __delay_ms(100);
        }
         ///test for uart 
        
         //response=EUSART1_Read();
        en=0;  
     }   
       
       
      // if(statFinal.state!=0x00)//!=statByPass.state )//////|| modBUS1.out==1 || modBUS2.out==1 || modBUS3.out==1)  //to on the relay
     /*  if(stat.stateBit.IR0State!=0x01)
        {
          
            //OUT_SetHigh();
            PORTBbits.RB4=1;
        }
        else  //to on the relay after a delay
        {
             avg++;
             if(avg>=1000)
             {
              PORTBbits.RB4=0;
              avg=0;
             }
         }*/
    }    
}

/*void RB2_INTERRUPT(void)
{
   en=1; 
   
}*/

void extInterruptInit(void)
{
    ANSELBbits.ANSB2=0;
    INTPPS=0b00001010;
    PIE0bits.INTE=1;
    INTCONbits.INTEDG=0;
}

void timer0init(void)
{
    T0CON0bits.T016BIT=1;
    T0CON1bits.T0CS=0b010;
    T0CON1bits.T0CKPS=0b000;
    TMR0L=0x7F;
    TMR0H=0xC1;
    PIE0bits.TMR0IE=1;
}
void timer0Reset(void)
{
    TMR0L=0x7F;
    TMR0H=0xC1;  
    T0CON0bits.EN=0;
}

void EUSART1_Initialize(void)
{
    //to initilize the pins
    
    TRISCbits.TRISC0=0;
    TRISCbits.TRISC1=1;
    ANSELCbits.ANSC0=0;
    ANSELCbits.ANSC1=0;
    RX1PPS=0b00010001; //RC1 as RX input
    RC0PPS=0x0E;//RC0 as TX
    
    
    PIE3bits.RC1IE = 0;   
    PIE3bits.TX1IE = 0; 
    
    // Set the EUSART1 module to the options selected in the user interface.

    //ABDEN disabled; WUE disabled; BRG16 16bit_generator; SCKP Non-Inverted; 
    BAUD1CON = 0x48; 
    //ADDEN disabled; CREN enabled; SREN disabled; RX9 8-bit; SPEN enabled; 
    RC1STA = 0x90; 
    //TX9D 0x0; BRGH hi_speed; SENDB sync_break_complete; SYNC asynchronous; TXEN enabled; TX9 8-bit; CSRC client; 
    TX1STA = 0x26; 
    //SPBRGL 104; 
    SP1BRGL = 138;                                             ; 
    //SPBRGH 0; 
    SP1BRGH = 0x0; 

    PIE3bits.RC1IE = 1; 
}

void EUSART1_Write(uint8_t data)
{
    while(!(TX1STAbits.TRMT));
    TX1REG=data;
    
}


void __interrupt() ISR(void)
{
    if(PIR3bits.RC1IF==1)
    {
        //uartData[uartDataCount]=RC1REG;
        //uartDataCount++;
        PIR3bits.RC1IF=0;
      //  if(uartDataCount==2)
       // {
        if(RC1REG==0xF0)
        {
            keyEn=1;
        }
        
        if(RC1REG==0xC0 || RC1REG==0xC1 || RC1REG==0xC2)
        {
            uartDataCount=0;
        }
        uartData[uartDataCount]=RC1REG;
        uartDataCount++;
         if(uartDataCount==2)
         {
            if((*uartData)==0xC0)
            {
                modBUS1.enStat=1;
                modBUS1.value=*(uartData+1);
            }
            if((*uartData)==0xC1)
            {
                modBUS2.enStat=1;
                modBUS2.value=*(uartData+1);
            }
            if((*uartData)==0xC2)
            {
                modBUS3.enStat=1;
                modBUS3.value=*(uartData+1);
            }
         }
         
    }
    //timer 0 interupt routine for timeout
    if(PIR0bits.TMR0IF==1)
    {
        PIR0bits.TMR0IF=0;
    }
    //external interrupt coutinr
    if(PIR0bits.INTF==1)
    {
      PIR0bits.INTF=0;
      en=1;
    }
    
}
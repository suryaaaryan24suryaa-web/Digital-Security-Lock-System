#include <reg52.h>

#define LCD P1

sbit RS = P0^6;
sbit RW = P0^5;
sbit EN = P0^7;

unsigned char sel;
unsigned char count = 0;
unsigned char wrong = 0;

void delay(unsigned int time)
{
    unsigned int i,j;
    for(i=0;i<time;i++)
        for(j=0;j<1275;j++);
}

void msdelay(unsigned int value)
{
    unsigned int x,y;

    for(x=0;x<400;x++)
        for(y=0;y<value;y++);
}

void lcd_cmd(unsigned char cmd)
{
    LCD = cmd;
    RS = 0;
    RW = 0;
    EN = 1;
    delay(1);
    EN = 0;
    delay(2);
}

void lcd_data(unsigned char dat)
{
    LCD = dat;
    RS = 1;
    RW = 0;
    EN = 1;
    delay(1);
    EN = 0;
    delay(2);
}

void lcd_string(char *str)
{
    while(*str)
        lcd_data(*str++);
}

void motor(void)
{
    unsigned int i;

    for(i=0;i<50;i++)
    {
        P0 = 0x66;
        msdelay(1);

        P0 = 0xCC;
        msdelay(1);

        P0 = 0x99;
        msdelay(1);

        P0 = 0x33;
        msdelay(1);
    }

    P0 = 0x00;
}

void main()
{
    unsigned char password[4] = {2,4,1,3};
    unsigned char key;

    P2 = 0xFF;

    lcd_cmd(0x38);
    lcd_cmd(0x0C);
    lcd_cmd(0x06);
    lcd_cmd(0x01);

    while(1)
    {
        count = 0;
        wrong = 0;

        lcd_cmd(0x80);
        lcd_string("ENTER PASSWORD");

        lcd_cmd(0xC0);
        lcd_string("                ");

        while(count < 4)
        {
            P2 = 0xFF;
            sel = P2;
            key = 0;

            if(sel == 0xFE)
                key = 1;
            else if(sel == 0xFD)
                key = 2;
            else if(sel == 0xFB)
                key = 3;
            else if(sel == 0xF7)
                key = 4;
            else if(sel == 0xEF)
                key = 5;
            else if(sel == 0xDF)
                key = 6;
            else if(sel == 0xBF)
                key = 7;
            else if(sel == 0x7F)
                key = 8;

            if(key != 0)
            {
                delay(20);

                if(key != password[count])
                    wrong = 1;

                lcd_cmd(0xC0 + count);
                lcd_data('*');

                count++;

                while(P2 != 0xFF);
                delay(20);
            }
        }

        lcd_cmd(0x01);

        if(wrong == 0)
        {
            lcd_string("ACCESS GRANTED");
            delay(100);
            motor();
        }
        else
        {
            lcd_string("ACCESS DENIED");
            delay(200);
        }
    }
}
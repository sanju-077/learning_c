#include <stdio.h>//this a preprossesor directive more of a lib that helps us use diif input output statments 

int main(){

    //variable is a container for a value 
    //it behaves if it were the value it containes  

    /*data types
    
    int = whole number (4 bytes in morden system)
    float = single pression decimal number(4 bytes)
    double = double pression decimal value(8 bytes)
    char = single character(1 byte)
    char[] = array of characters (size varies)
    bool = true or false (1 bytes, requuires <stdbool.h>)
    */

    /*format specifier = special tokaen that begine with a % symbol,
                         flolowed by a character that specifies the data type
                         and optional modifiers(width, precision, flags).
                         they controle how data is dysplayed or interpreted*/
    
    float price1 = 19.456;
    float price2 = 1.054;
    float price3 = -100.00;

    printf("%+7.2f", price1);

    return 0;
}


#include<iostream>
#include<string>
#include<conio.h>
using namespace std;

int main(){
    int decimal, original_decimal, binary = 0, octal = 0, rem, pos = 1;
    string hex, twelve_base;
    cout << "Enter a decimal number: ";
    cin >> decimal;

    // I stored value of decimal in original decimal so that I can get back the original value of decimal again and again
    original_decimal = decimal;

    for(; decimal > 0; decimal /= 2){
        rem = decimal % 2;
        binary = binary + rem * pos;
        pos = pos * 10;
        // After all of this we divide decimal value by 2 for further iterations of loop
    }

    cout << "\nBinary number: " << binary << endl;

    // decimal became 0 after end of first loop so I had to add original decimal, in which user entered decimal value was already stored
    decimal += original_decimal;

    // I am reassigning the remainder and pos value of 1 for further conversions
    rem = 1;
    pos = 1;
    while(decimal > 0){
        rem = decimal % 8;
        octal = octal + rem * pos;
        pos = pos * 10;
        decimal = decimal / 8;
    }

    cout << "\nOctal number: " << octal << endl;

    decimal += original_decimal;
    rem = 1;
    pos = 1;

    while(decimal > 0){
        rem = decimal % 16;
        char for_hex;
        if (rem < 10)
            for_hex = '0' + rem;
        else if (rem == 10)
            for_hex = 'A';
        else if (rem == 11)
            for_hex = 'B';
        else if (rem == 12)
            for_hex = 'C';
        else if (rem == 13)
            for_hex = 'D';
        else if (rem == 14)
            for_hex = 'E';
        else
            for_hex = 'F';

        hex = for_hex + hex;
        decimal = decimal / 16;
    }

    cout << "\nHexadecimal number: " << hex << endl;

    decimal += original_decimal;
    rem = 1;
    pos = 1;

    while (decimal > 0){
        rem = decimal % 12;
        char for_12;
        if(rem < 10){
            for_12 = '0' + rem;
        }
        else if(rem == 10){
            for_12 = '@';
        }
        else{
            for_12 = '#';
        }
        twelve_base = for_12 + twelve_base;
        decimal = decimal / 12;
    }

    cout << "\nBase 12 value: " << twelve_base << endl;

    _getch();
    return 0;
}

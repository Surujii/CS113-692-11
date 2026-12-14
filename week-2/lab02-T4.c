#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char input[20] = "";
    fgets(input, 20, stdin);
    float price = atof(input);
    
    float tax = 0;
    if (price < 0)
        printf("Error: Salary must be greater or equal to 0");
    else if (price > 0) {
        if (price > 300000){
            tax += 15000;
            price -= 300000;
        } else {
            tax += price * ((float)5/100);
            price = 0 ;
        }
        if (price > 0) {
            tax += price * ((float)10/100);
        }
        printf("%.2f", tax);
    }
    else
        printf("%.2f", tax);
}
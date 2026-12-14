#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char input[20] = "";
    fgets(input, 20, stdin);
    int stamp = atoi(input);
    fgets(input, 20, stdin);
    float price = atof(input);
    
    int discount = 0;
    if (stamp >= 9){
        discount = 40;
        stamp -= 9;
    } else if (stamp >= 6) {
        discount = 30;
        stamp -= 6;
    } else if (stamp >= 3) {
        discount = 20;
        stamp -= 3;
    } else if (stamp >= 2) {
        discount = 15;
        stamp -= 2;
    } else if (stamp == 1) {
        discount = 10;
        stamp -= 1;
    }

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", price - price*((float)discount/100));
    printf("And you have %d stickers left.", stamp);
}
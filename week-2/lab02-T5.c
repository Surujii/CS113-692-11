#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char input[20] = "";
    fgets(input, 20, stdin);
    int Sone = atoi(input);
    fgets(input, 20, stdin);
    int Stwo = atoi(input);
    fgets(input, 20, stdin);
    int Sthree = atoi(input);
    if ((Sone > 0 && Stwo > 0 && Sthree > 0) && (Sone + Stwo > Sthree) && (Sone + Sthree > Stwo) && (Stwo + Sthree > Sone)) {
        if (Sone == Stwo && Stwo == Sthree)
            printf("equilateral");
        else if (Sone == Stwo || Stwo == Sthree || Sone == Sthree)
            printf("isosceles");
        else
            printf("scalene");
    }
    else
        printf("invalid");
}
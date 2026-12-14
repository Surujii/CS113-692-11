#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char size_S[3], pep_S[3], cheese_S[3], mush_S[3];
    int size, pep, cheese, mush;
    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(size_S, 3, stdin);
    size = atoi(size_S);
    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(pep_S, 3, stdin);
    pep = atoi(pep_S);
    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(cheese_S, 3, stdin);
    cheese = atoi(cheese_S);
    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(mush_S, 3, stdin);
    mush = atoi(mush_S);

    double dia = 0;
    if (size == 3)
        dia = 20;
    else if (size == 2)
        dia = 16;
    else
        dia = 10;
    double area = M_PI * (dia*dia/4);

    double extracost = 0;
    int count_extra = pep + cheese + mush;
    if (count_extra) {
        if (pep)
            extracost += 0.5;
        if (cheese)
            extracost += 0.25;
        if (mush)
            extracost += 0.3;
    }

    double cost = 5 + (2 * area) + (extracost * area);
    double price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.");
   return 0;
}
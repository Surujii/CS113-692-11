#include <stdio.h>
#include <stdlib.h>
int main(){
    char input[20] = "";
    fgets(input, 20, stdin);
    int stamp = atoi(input);
    fgets(input, 20, stdin);
    int price = atoi(input);
    
    int discount;
    if (stamp >= 9)
        discount = 40;
        
    else if (stamp >= 6)
        discount = 30;
    else if (stamp >= 3)
        discount = 20;
    else if (stamp >= 2)
        discount = 15;
    else if (stamp == 1)
        discount = 10;

    float total = ;
    printf("Total amount due is %f")
}
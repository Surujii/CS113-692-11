#include <stdio.h>
#include <stdlib.h>
int main(){
    char input[20] = "";
    fgets(input, 20, stdin);
    int stamp = atoi(input);
    fgets(input, 20, stdin);
    int price = atoi(input);
    printf("%d", stamp);
    printf("%d", price);
}
#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char thing = getchar();
    if (thing >= 48 && thing <= 57)
        printf("digit");
    else if (thing >= 97 && thing <= 122)
        printf("lower case");
    else if (thing >= 65 && thing <= 90)
        printf("upper case");
    else
        printf("others");
}
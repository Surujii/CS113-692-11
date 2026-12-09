#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
  int fifty = amount / 50;
  int twenty = (amount - fifty*50) / 20;
  int five = (amount - fifty*50 - twenty*20) / 5;
  int one = amount - fifty*50 - twenty*20 - five*5;
  printf("1: %d\n", one);
  printf("5: %d\n", five);
  printf("20: %d\n", twenty);
  printf("50: %d", fifty);
  return 0;
}
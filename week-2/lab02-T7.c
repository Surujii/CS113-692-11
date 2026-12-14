#include <stdio.h>
#include <stdlib.h>

int main()
{
  char x_str[5], y_str[5];

  // Enter the x coordinate
  fgets(x_str, 5, stdin);
  // Enter the y coordinate
  fgets(y_str, 5, stdin);

  int x = atoi(x_str);
  int y = atoi(y_str);

    if (y == 0 && x == 0)
        printf("Center");
    else if (y != 0){
        if (y > 0)
            printf("North");
        if (y < 0)
            printf("South");
        if (x < 0)
            printf("-west");
        if (x > 0)
            printf("-east");
    }
    else {
        if (x < 0)
            printf("West");
        if (x > 0)
            printf("East");
    }

   return 0;
}
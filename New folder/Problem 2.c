#include <stdio.h>
int main(){

    int days,remaingdays,year;

    printf("Enter the days:");
      scanf("%d",&days);

 year=days/365;
 remaingdays=days%365;

    printf("%d days is equal to %d years and %d days\n", days,year,remaingdays);

    return 0;

}

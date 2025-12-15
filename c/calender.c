#include <stdio.h>

int main() {
    /*
     * input: number_of_days, first_day
     * number_of_days <= 31
     * first_day <= 7
     * 
     */
     int number_of_days, first_day;
     
     printf("Enter number of days > ");
     scanf("%d", &number_of_days);
     while (number_of_days > 31 || number_of_days < 28) {
         printf("Enter a valid number of days! > ");
         scanf("%d", &number_of_days);
     }
     
     printf("Enter first day of the week (sun=1, sat=7) > ");
     scanf("%d", &first_day);
     while (first_day > 7 || first_day < 1) {
         printf("Enter a valid first day! > ");
         scanf("%d", &first_day);
     }
     
     /*
      * Printing the calender
      * start from the first day, if the first day isnt 1, the previous ones should be blank
      * when you reach the last day, add a new line
      * i'm having problem dealing with the first day not being 1
      *     1 2 3 4 5
      * 6 7 8 9 10 11 12
      */
      int date = 0;
      
      printf("S  M  T  W  T  F  S\n");
      for (int j = 1; date < number_of_days; j++) {
          date = j - first_day + 1;
          if (date < 1) {
              printf("   ");
              continue;
          }
          printf("%d", date);
          if (date > 9)
              printf(" ");
          else
              printf("  ");

          if (j % 7 == 0 || date == number_of_days)
              printf("\n");          
      }
     
     return 0;
}

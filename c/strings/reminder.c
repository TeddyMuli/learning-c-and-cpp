#include <stdio.h>
#include <string.h>

#define MAX_REMINDERS 10
#define MSG_LEN 50

int read_line(char *s, int n);

/**
 * Flow
 * 1. User enters a day(number) and the activity
 * 2. The user enters till they reach the max reminders or they enter 0
 * 3. The program prints the reminders
 * 
 * Data
 * 1. Day
 * 2. Reminder
 * 3. An array of reminders, with a reminder being an array of strings(day, reminder).
 * 4. 
 */
int main(void) {
    int day, reminder_count = 0, i, j;
    char activity[MSG_LEN+1], day_str[3];
    char reminders[MAX_REMINDERS][MSG_LEN+3];
    
    for(;;) {
        if (reminder_count == MAX_REMINDERS)
            break;
        
        printf("Enter day and activity e.g (5 Art Exhibition): ");
        scanf("%2d", &day);
        if (day == 0)
            break;
        
        sprintf(day_str, "%2d", day);
        read_line(activity, MSG_LEN);
        
        for (i = 0; i < reminder_count; i++)
            if(strcmp(day_str, reminders[i]) < 0)
                break;
        
        for (j = reminder_count; j > i; j--)
            strcpy(reminders[j], reminders[j-1]);
        
        strcpy(reminders[i], day_str);
        strcat(reminders[i], activity);
        
        reminder_count++;
    }
    
    printf("\nDay Reminder\n");
    for (i = 0; i < reminder_count; i++)
        printf("%s\n", reminders[i]);
    
    return 0;
}

int read_line(char *s, int n) {
    int ch, i = 0;
    
    while ((ch = getchar()) != '\n') {
        if (i < n)
            s[i++] = ch;
    }
    s[i] = '\0';
    return i;
}

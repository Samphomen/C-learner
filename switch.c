#include <stdio.h>



int main() {
   
    char dayOfWeek = '\0';
    printf("Enter a character (M, T, W, R, F, S, U) representing the day of the week: ");
    scanf("%c", &dayOfWeek);

    switch(dayOfWeek){
        case 'M':
            printf("Monday");
            break;
        case 'T':
            printf("Tuesday");
            break;
        case 'W':
            printf("Wednesday");
            break;
        case 'R':
            printf("Thursday");
            break;
        case 'F':
            printf("Friday");
            break;
        case 'S':
            printf("Saturday");
            break;
        case 'U':
            printf("Sunday");
            break;
        default:
            printf("Please only enter the following characters: M, T, W, R, F, S, U");
    }
    

    return 0;
}
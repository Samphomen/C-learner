#include <stdio.h>

// typedef enum {
//     SUNDAY = 1,
//     MONDAY = 2,
//     TUESDAY = 3,
//     WEDNESDAY = 4,
//     THURSDAY = 5,
//     FRIDAY = 6,
//     SATURDAY = 7
// } Day;

typedef enum {
    SUCCESS, FAILURE, PENDING
} Status;

void connectStatus(Status status);

int main(){
    // Day today = WEDNESDAY;

    // if(today == SATURDAY || today == SUNDAY){
    //     printf("It's the weekend!\n");
    // }
    // else{
    //     printf("It's a weekday.\n");
    // }

    // printf("%d\n", today);

    Status status = SUCCESS;

    connectStatus(status);
    
    return 0;
}

void connectStatus(Status status){
    switch(status){
        case SUCCESS:
            printf("Connection successful!\n");
            break;
        case FAILURE:
            printf("Connection failed!\n");
            break;
        case PENDING:
            printf("Connection pending...\n");
            break;
    }

}



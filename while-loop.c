#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// int main() {

//     int number = 0;
//     // while(number <= 0){
//     //     printf("Enter a number greater than 0: ");
//     //     scanf("%d", &number);
//     // }

//     do{
//         printf("Enter a number greater than 0: ");
//         scanf("%d", &number);
//     }while(number <= 0);  
//     return 0;
// }

// int main() {
//     char name[50] = "";
//     printf("Enter your name: ");
//     fgets(name, sizeof(name), stdin);
//     name[strlen(name) - 1] = '\0'; // Remove the newline character
    
//     while(strlen(name) == 0){
//         printf("Name cannot be empty. Please enter your name: ");
//         fgets(name, sizeof(name), stdin);
//         name[strlen(name) - 1] = '\0'; // Remove the newline character
//     }

//     printf("Hello, %s!\n", name);
//     return 0;
// }


int main(){
    bool isRunning = true;
    char response = '\0';
    
    while(isRunning){
        printf("Do you want to continue? (y/n): ");
        scanf(" %c", &response);
        
        if(response == 'n' || response == 'N'){
            isRunning = false;
            printf("Exiting the program.\n");
        } else if(response == 'y' || response == 'Y'){
            printf("Continuing the program...\n");
        }
    }
    
    printf("You exited the loop.\n");
    return 0;

}

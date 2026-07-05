#include <stdio.h>


int main(){

    int numbers[] = {10, 20, 30, 40, 50};
    char grades[] = {'A', 'B', 'C', 'D', 'F'};
    char name[] = "Bro Code";

    // printf("%d\n", numbers[0]); // Output: 10
    // printf("%d\n", numbers[1]); // Output: 20
    // printf("%d\n", numbers[2]); // Output: 30
    // printf("%d\n", numbers[3]); // Output: 40
    // printf("%d\n", numbers[4]); // Output: 50

    // printf("%c\n", grades[1]);

    // numbers[0] = 100;
    // numbers[1] = 90;
    // numbers[2] = 80;
    // numbers[3] = 70;
    // numbers[4] = 60;

    // printf("%d\n", numbers[0]); // Output: 100
    // printf("%d\n", numbers[1]); // Output: 90   
    // printf("%d\n", numbers[2]); // Output: 80
    // printf("%d\n", numbers[3]); // Output: 70   
    // printf("%d\n", numbers[4]); // Output: 60


    int size = sizeof(numbers) / sizeof(numbers[0]);
    for(int i = 0; i < size; i++){
        printf("%d ", numbers[i]);
    }


    return 0;

}



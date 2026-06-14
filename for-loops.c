#include <stdio.h>
#include <windows.h>

int main(){
    
    for(int i=10; i>=0; i--){
        Sleep(1000);
        printf("%d\n", i);
    }

    // break - breaks out of the loop and continues with the next statement after the loop
    // continue - skips the current iteration of a loop and continues with the next iteration

    printf("HAPPY NEW YEAR!\n");
    return 0;

}
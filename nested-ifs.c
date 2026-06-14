#include <stdio.h>
#include <stdbool.h>



int main() {
   
    float price = 10.00;
    bool isStudent = true; //10% discount 
    bool isSenior = true; // 20% discount

    // both senior and student 30% discount
    if(isStudent){
        if(isSenior){
            printf("You get a senior discount of 30%\n");
            price *= 0.7;
        } else {
            printf("You get a student discount of 10%\n");
            price *= 0.9;
        }   
    } else {
        if(isSenior){
            printf("You get a senior discount of 20%\n");
            price *= 0.8;
        } else {
            printf("You do not get any discount\n");
        }
    }

    

    printf("The price of a ticket is: $%.2f", price);



    return 0;
}
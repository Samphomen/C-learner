#include <stdio.h>
#include <stdbool.h>

int main() {
    int age = 25;
    int year = 2025;
    int quantity = 1;

    float gpa = 2.5;
    float price = 19.99;

    double pi = 3.141592653589793;
    double e = 2.718281828459045;

    char grade = 'A';
    char symbol = '!';
    char name[] = "Ishaq";
    char food[] = "Pizza";

    bool isOnline = false;


    printf("You are %d years old\n", age);
    printf("The year is %d\n", year);
    printf("You have ordered %d x item(s)\n", quantity);
    printf("Your GPA is %f\n", gpa);
    printf("The price is $%.2f\n", price);
    printf("The value of pi is approximately %lf\n", pi);
    printf("The value of e is approximately %.15lf\n", e);
    printf("Your grade is %c\n", grade);
    printf("Your favorite symbol is %c\n", symbol);
    printf("Hello %s\n", name);
    printf("Your favorite food is %s\n", food);
    printf("you are %d\n", isOnline);
    printf("You are currently %s\n", isOnline ? "online" : "offline");
    if(isOnline){
        printf("You are currently ONLINE\n");
    } else {
        printf("You are currently OFFLINE\n");
    }
    return 0;
}
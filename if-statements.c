#include <stdio.h>
#include <math.h>
#include <stdbool.h>
#include <string.h>


int main() {
   
    // if statement
    // int age = 0;

    // printf("Enter your age: ");
    // scanf("%d", &age);

    // if(age >= 65){
    //     printf("You are a senior citizen.\n");
    // }
    // else if(age >= 18){
    //     printf("You are an adult.\n");
    // } 
    // else if(age < 0){
    //     printf("You havent been born yet\n");
    // }else if(age == 0){
    //     printf("You are a newborn.\n");
    // }
    // else{
    //     printf("You are a child.\n");
    // }

    //  bool isStudent = false;

    //  if(isStudent){
    //     printf("You are a student.\n");
    //  } else {
    //     printf("You are not a student.\n");
    //  }

    char name[50] = "";

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) -1 ] = '\0';

    if(strlen(name) == 0){
        printf("You did not enter a name.\n");
    } else {
        printf("Hello, %s", name);
    }

    return 0;
}
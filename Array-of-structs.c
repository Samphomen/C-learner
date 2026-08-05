#include <stdio.h>
#include <stdbool.h>
#include <string.h>


typedef struct {
    char model[25];
    int year;
    int price;
} Car;


int main(){

    Car cars[] = {
        {"Toyota Camry", 2020, 25000},
        {"Honda Accord", 2019, 68000},
        {"Mustang", 2024, 29000}
    };

    int number = sizeof(cars) / sizeof(cars[0]);

    for (int i = 0; i < number; i++) {
        printf("%s %d $%d\n", cars[i].model, cars[i].year, cars[i].price);
    }

    return 0;
}

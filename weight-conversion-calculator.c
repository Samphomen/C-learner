#include <stdio.h>



int main() {
   
    // WEIGHT CONVERTER

    int choice = 0;
    float pounds = 0.0f;
    float kilograms = 0.0f;

    printf("Weight COnversion Calculator \n");
    printf("1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilograms\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if(choice == 1){
        printf("Enter weight in kilograms: ");
        scanf("%f", &kilograms);
        pounds = kilograms * 2.20462;
        printf("Weight in pounds: %.2f\n", pounds);
    } else if(choice == 2){
        printf("Enter weight in pounds: ");
        scanf("%f", &pounds);
        kilograms = pounds / 2.20462;
        printf("Weight in kilograms: %.2f\n", kilograms);
    } else {
        printf("Invalid choice!, Please enter 1 or 2.\n");
    }

    return 0;
}
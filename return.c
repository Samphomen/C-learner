#include <stdio.h>
#include <stdbool.h>


// double cube(double num){
//     return num * num * num;
// }

// double square(double num){
//     double result = num * num;

//     return result;
// }


// double main() {

//     double x = cube(2.1);
//     double y = cube(3.2);
//     double z = cube(4.3);

//     printf("%lf\n", x);
//     printf("%lf\n", y);
//     printf("%lf\n", z);


//     return 0;
// }

// bool ageCheck(int age){
//     if(age >= 18){
//         return true;
//     }else{
//         return false;
//     }
// }


// int main(){
//     int age = 0;
//     printf("Enter your age: ");
//     scanf("%d", &age);

//     if(ageCheck(age)){
//         printf("You may sign up.\n");
//     }else{
//         printf("You must be 18 or older to sign up.\n");
//     }

//     return 0;
// }

int getMax(int x, int y){
    if(x >= y){
        return x;
    }else{
        return y;
    }
}

int main(){
    
    int max = getMax(30, 20);
    printf("%d", max);
    return 0;
}
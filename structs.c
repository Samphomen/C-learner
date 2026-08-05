#include <stdio.h>
#include <stdbool.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
} Student;

void printStudentInfo(Student student);


int main(){
    
    Student student1 = {"Alice", 20, 3.8, true};
    Student student2 = {"Bob", 22, 3.5, false};
    Student student3 = {0};

    strcpy(student3.name, "Charlie");
    student3.age = 21;
    student3.gpa = 3.7;
    student3.isFullTime = true;

    printStudentInfo(student3);

    return 0;
}

void printStudentInfo(Student student) {
    printf("Name: %s\n", student.name);
    printf("Age: %d\n", student.age);
    printf("GPA: %.2f\n", student.gpa);
    printf("Full-time: %s\n", student.isFullTime ? "Yes" : "No");
    printf("\n");
}

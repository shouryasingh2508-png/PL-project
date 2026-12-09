#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    int age;
};

int main() {
    struct Student s;
    printf("Enter roll number, name, and age: ");
    scanf("%d %49s %d", &s.roll, s.name, &s.age);

    printf("\nRoll Number: %d\nName: %s\nAge: %d\n", s.roll, s.name, s.age);
    return 0;
}

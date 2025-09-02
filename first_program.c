#include <stdio.h>
#include <string.h>

int age;
char name[20], initial[3];

int main() {
    strcpy(name, "vincent");
    strcpy(initial, "hab");
    age = 20;
    printf("Name is %s\n", name);
    printf("Initial is %s\n", initial);
    printf("Age is %d\n", age);
    return 0;
}
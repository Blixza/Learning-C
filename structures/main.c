#include "stdio.h"

struct Person {
    int age;
    char name[255];
};

struct House {
    int num;
    struct Person person;
};

int main() {
    struct Person p = {25, "Blixza"};

    struct House h = {5, p};

    printf("person in house number %d is %s and they are %d years old.", h.num, h.person.name, h.person.age);
    
    return 0;
}
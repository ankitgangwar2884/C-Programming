#include<stdio.h>
#include<string.h>
struct student{
    char name[20];
    int age;
    float marks;
};
int main(){
    struct student s1;

    strcpy(s1.name,"rahul");
    s1.age=20;
    s1.marks=85.5;

    struct student s2;

    strcpy(s2.name,"ankit");
    s2.age=10;
    s2.marks=95.5;

    printf("name: %s\n", s1.name);
    printf("age: %d\n", s1.age);
    printf("marks:%f\n", s1.marks);
    printf("name,age,marks:%s\n %d\n %f\n", s2.name,s2.age,s2.marks);1

    return 0;
}
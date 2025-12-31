#include <stdio.h>

struct Student
{
    int id;
    float cgpa;
};

int main()
{
    struct Student student1;
    student1.id = 252400028;
    student1.cgpa = 3.49;
    
    printf("ID: %d\n", student1.id);
    printf("CGPA: %.2f\n", student1.cgpa);

    return 0;
}

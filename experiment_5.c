#include <stdio.h>

int main() {
    int age = 20;
    float height = 5.4;
    double salary = 35000.75;
    char grade = 'A';

    printf("Age (int) = %d\n", age);
    printf("Height (float) = %.2f\n", height);
    printf("Salary (double) = %.2lf\n", salary);
    printf("Grade (char) = %c\n", grade);

    return 0;
}

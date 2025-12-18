#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    int age;
    float gpa;
} Student;

float calculateAverageGPA(Student students[], int n) {
    if (n <= 0) {
        return 0.0f;
    }

    float sum = 0.0f;
    for (int i = 0; i < n; i++) {
        sum += students[i].gpa;
    }

    return sum / n;
}

int main() {
    Student students[10] = {
        {1, "A", 20, 7.5},
        {2, "B", 21, 8.0},
        {3, "C", 19, 8.5},
        {4, "D", 20, 9.0},
        {5, "E", 22, 7.0},
        {6, "F", 21, 8.0},
        {7, "G", 20, 8.5},
        {8, "H", 19, 9.0},
        {9, "I", 22, 8.0},
        {10, "J", 21, 8.75}
    };

    int n = 10;
    float avg = calculateAverageGPA(students, n);

    printf("GPA trung binh cua lop la: %.2f\n", avg);

    return 0;
}


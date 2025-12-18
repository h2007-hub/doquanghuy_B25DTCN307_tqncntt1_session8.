#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    int age;
    float gpa;
} Student;

int inputStudents(Student arr[], int max) {
    int n;
    printf("Nhap so luong sinh vien (toi da %d): ", max);
    scanf("%d", &n);
    if (n > max) n = max;

    for (int i = 0; i < n; i++) {
        printf("Nhap sinh vien %d (id name age gpa): ", i + 1);
        scanf("%d %s %d %f", &arr[i].id, arr[i].name, &arr[i].age, &arr[i].gpa);
    }
    return n;
}

void printStudents(Student arr[], int n) {
    printf("\n%-5s %-10s %-5s %-5s\n", "ID", "Name", "Age", "GPA");
    for (int i = 0; i < n; i++) {
        printf("%-5d %-10s %-5d %-5.1f\n", arr[i].id, arr[i].name, arr[i].age, arr[i].gpa);
    }
}

int main() {
    Student students[5];
    int n = inputStudents(students, 5);
    printStudents(students, n);
    return 0;
}


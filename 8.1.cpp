#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    int age;
    float gpa;
} Student;

void printStudents(const Student *a, int n) {
    printf("+------+----------------------+-----+------+\n");
    printf("| %-4s | %-20s | %-3s | %-4s |\n", "ID", "Name", "Age", "GPA");
    printf("+------+----------------------+-----+------+\n");

    for (int i = 0; i < n; i++) {
        printf("| %-4d | %-20.20s | %-3d | %4.2f |\n",
               a[i].id, a[i].name, a[i].age, a[i].gpa);
    }

    printf("+------+----------------------+-----+------+\n");
}

int main(void) {
    Student students[3] = {
        {1001, "Nguyen Van A", 20, 3.50f},
        {1002, "Tran Thi B",   21, 3.85f},
        {1003, "Le Minh C",    19, 2.95f}
    };

    printStudents(students, 3);
    return 0;
}


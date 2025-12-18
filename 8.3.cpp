#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    int age;
    float gpa;
} Student;

int inputStudents(Student students[], int max) {
    int n;
    printf("Nhap so luong sinh vien (toi da %d): ", max);
    scanf("%d", &n);
    if (n > max) n = max;

    for (int i = 0; i < n; i++) {
        printf("Nhap sinh vien %d (id name age gpa): ", i + 1);
        scanf("%d %s %d %f",
              &students[i].id,
              students[i].name,
              &students[i].age,
              &students[i].gpa);
    }
    return n;
}

void printStudents(Student students[], int n) {
    printf("\nID   Name        Age  GPA\n");
    for (int i = 0; i < n; i++) {
        printf("%-4d %-10s %-4d %.1f\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }
}

void saveToFile(Student students[], int n) {
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Khong mo duoc file students.txt\n");
        return;
    }

    fprintf(fp, "ID Name Age GPA\n");
    for (int i = 0; i < n; i++) {
        fprintf(fp, "%d %s %d %.1f\n",
                students[i].id,
                students[i].name,
                students[i].age,
                students[i].gpa);
    }

    fclose(fp);
    printf("\nDa luu danh sach sinh vien vao file students.txt\n");
}

int main() {
    Student students[5];
    int n = inputStudents(students, 5);

    printStudents(students, n);
    saveToFile(students, n);

    return 0;
}


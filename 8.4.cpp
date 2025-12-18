#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    int age;
    float gpa;
} Student;

int loadFromFile(Student students[], int max) {
    FILE *fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Khong mo duoc file students.txt\n");
        return 0;
    }

    char header[100];
    fgets(header, sizeof(header), fp);

    int count = 0;
    while (count < max &&
           fscanf(fp, "%d %s %d %f",
                  &students[count].id,
                  students[count].name,
                  &students[count].age,
                  &students[count].gpa) == 4) {
        count++;
    }

    fclose(fp);
    return count;
}

void printStudents(Student students[], int n) {
    printf("Danh sach doc tu file:\n");
    for (int i = 0; i < n; i++) {
        printf("%d %s %d %.1f\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }
}

int main() {
    Student students[5];
    int n = loadFromFile(students, 5);

    if (n > 0) {
        printStudents(students, n);
    }

    return 0;
}


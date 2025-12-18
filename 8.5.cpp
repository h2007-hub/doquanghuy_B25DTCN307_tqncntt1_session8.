#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    int age;
    float gpa;
} Student;

Student* findStudentById(Student students[], int n, int searchId) {
    if (searchId < 0) {
        return NULL;
    }

    for (int i = 0; i < n; i++) {
        if (students[i].id == searchId) {
            return &students[i];
        }
    }
    return NULL;
}

int main() {
    Student students[2] = {
        {1, "An", 20, 8.0},
        {2, "Binh", 21, 7.5}
    };
    int n = 2;

    int searchId;
    printf("Nhap ID can tim: ");
    scanf("%d", &searchId);

    Student *result = findStudentById(students, n, searchId);

    if (result != NULL) {
        printf("\nKet qua tim kiem:\n");
        printf("ID: %d, Name: %s, Age: %d, GPA: %.1f\n",
               result->id,
               result->name,
               result->age,
               result->gpa);
    } else {
        printf("\nKhong tim thay\n");
    }

    return 0;
}


#include <stdio.h>

// Structure to store student details
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    // Declare an array for 3 students
    struct Student s[3];
    int i;

    // Input details of students
    for (i = 0; i < 3; i++) {
        printf("Enter details for student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].rollNo);

        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Display all student records
    printf("\n--- Student Records ---\n");

    for (i = 0; i < 3; i++) {
        printf("\nRoll No: %d\n", s[i].rollNo);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}

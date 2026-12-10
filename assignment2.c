#include <stdio.h>

int main() {
    FILE *fp;
    char text[100];

    fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter student name: ");
    fgets(text, sizeof(text), stdin);

    fprintf(fp, "%s", text);
    fclose(fp);

    printf("Student name saved successfully.\n");

    return 0;
}

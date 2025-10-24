#include <stdio.h>

struct Student {
    char name[50];
    int rollNumber;
    int marks[3];
    int total;
    float average;
};

int main() {
    struct Student students[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEnter details for student %d:\n", i + 1);

        printf("Name: ");
        scanf(" %[^\n]", students[i].name);

        printf("Roll Number: ");
        scanf("%d", &students[i].rollNumber);

        students[i].total = 0;
        for (int j = 0; j < 3; j++) {
            printf("Marks in subject %d: ", j + 1);
            scanf("%d", &students[i].marks[j]);
            students[i].total += students[i].marks[j];
        }

        students[i].average = students[i].total / 3.0;
    }

    printf("\nStudent Results:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nName: %s\n", students[i].name);
        printf("Roll Number: %d\n", students[i].rollNumber);
        printf("Total Marks: %d\n", students[i].total);
        printf("Average Marks: %.2f\n", students[i].average);
    }

    return 0;
}

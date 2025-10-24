#include <stdio.h>

struct Address {
    char street[50];
    char city[50];
    int zipCode;
};

struct Student {
    char name[50];
    int age;
    struct Address address;
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);

        printf("Name: ");
        scanf(" %[^\n]", students[i].name);

        printf("Age: ");
        scanf("%d", &students[i].age);

        printf("Street: ");
        scanf(" %[^\n]", students[i].address.street);

        printf("City: ");
        scanf(" %[^\n]", students[i].address.city);

        printf("Zip Code: ");
        scanf("%d", &students[i].address.zipCode);
    }

    printf("\nStudent Details:\n");
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Street: %s\n", students[i].address.street);
        printf("City: %s\n", students[i].address.city);
        printf("Zip Code: %d\n", students[i].address.zipCode);
    }

    return 0;
}
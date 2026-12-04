#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    int total_marks;
};

int main() {
    FILE *fp;
    int n;
    struct Student s;

    fp = fopen("SVNITSTUDENT.DAT", "a");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 0;
    }

    printf("Enter number of students to append: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s.roll_no);
        printf("Name: ");
        scanf("%s", s.name);
        printf("Total Marks: ");
        scanf("%d", &s.total_marks);

        fprintf(fp, "%d %s %d\n", s.roll_no, s.name, s.total_marks);
    }

    fclose(fp);
    printf("\nInformation appended to SVNITSTUDENT.DAT successfully.\n");

    return 0;
}

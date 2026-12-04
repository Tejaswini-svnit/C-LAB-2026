#include <stdio.h>
struct Student {
    int roll_no;
    char name[50];
    int marks;
};
void readStudents(struct Student s[], int n) {
    int i;
    
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].roll_no);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Marks: ");
        scanf("%d", &s[i].marks);
    }
}
void displayPassedStudents(struct Student s[], int n) {
    int i;
    int found = 0;
    
    printf("\n--- Students Scoring Above 500 ---\n");
    for (i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("Roll No: %d | Name: %s | Marks: %d\n", s[i].roll_no, s[i].name, s[i].marks);
            found = 1;
        }
    }
    
    if (found == 0) {
        printf("No students found with marks greater than 500.\n");
    }
}

int main() {
    struct Student list[10];
    
    readStudents(list, 10);
    displayPassedStudents(list, 10);
    
    return 0;
}

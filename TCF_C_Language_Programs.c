//Student report management system

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_STUDENTS 100
#define NUM_SUBJECTS 5

struct Student {
    int id;
    char name[50];
    int marks[NUM_SUBJECTS];
    float average;
    char grade;
};

// Function prototypes
void inputStudents(struct Student s[], int n);
void calculateAverageAndGrade(struct Student *s);
void sortStudentsByAverage(struct Student s[], int n);
void displayAllStudents(struct Student s[], int n);
void displayTopPerformers(struct Student s[], int n);

int main() {
    struct Student students[MAX_STUDENTS];
    int n;

    printf("Enter number of students (max %d): ", MAX_STUDENTS);
    scanf("%d", &n);
    if (n <= 0 || n > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    inputStudents(students, n);

    for (int i = 0; i < n; i++) {
        calculateAverageAndGrade(&students[i]);
    }

    sortStudentsByAverage(students, n);

    printf("\n--- All Students Report ---\n");
    displayAllStudents(students, n);

    printf("\n--- Top 3 Performers ---\n");
    displayTopPerformers(students, n);

    return 0;
}

void inputStudents(struct Student s[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &s[i].id);
        getchar(); // clear newline
        printf("Name: ");
        fgets(s[i].name, sizeof(s[i].name), stdin);
        s[i].name[strcspn(s[i].name, "\n")] = '\0';

        printf("Enter marks for %d subjects:\n", NUM_SUBJECTS);
        for (int j = 0; j < NUM_SUBJECTS; j++) {
            printf("Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
        }
    }
}

void calculateAverageAndGrade(struct Student *s) {
    int total = 0;
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        total += s->marks[i];
    }
    s->average = total / (float)NUM_SUBJECTS;

    if (s->average >= 90)
        s->grade = 'A';
    else if (s->average >= 75)
        s->grade = 'B';
    else if (s->average >= 60)
        s->grade = 'C';
    else
        s->grade = 'F';
}

void sortStudentsByAverage(struct Student s[], int n) {
    struct Student temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].average < s[j + 1].average) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
}

void displayAllStudents(struct Student s[], int n) {
    printf("%-5s %-20s %-10s %-7s\n", "ID", "Name", "Average", "Grade");
    for (int i = 0; i < n; i++) {
        printf("%-5d %-20s %-10.2f %-7c\n", s[i].id, s[i].name, s[i].average, s[i].grade);
    }
}

void displayTopPerformers(struct Student s[], int n) {
    int top = n < 3 ? n : 3;
    for (int i = 0; i < top; i++) {
        printf("\nRank %d:\n", i + 1);
        printf("ID: %d\n", s[i].id);
        printf("Name: %s\n", s[i].name);
        printf("Average: %.2f\n", s[i].average);
        printf("Grade: %c\n", s[i].grade);
    }
}

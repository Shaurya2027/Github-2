#include <stdio.h>

int main() {
    int num_students;

    printf("Enter the number of students: ");
    scanf("%d", &num_students);

    for (int i = 1; i <= num_students; i++) {
        float marks, total_marks = 0;
        int num_subjects;

        printf("\n--- Student %d ---\n", i);
        printf("How many subjects does this student have? ");
        scanf("%d", &num_subjects);

        for (int j = 1; j <= num_subjects; j++) {
            printf("Enter marks for subject %d (out of 100): ", j);
            scanf("%f", &marks);
            total_marks += marks; 
        }

        float max_possible_marks = num_subjects * 100.0;
        float percentage = (total_marks / max_possible_marks) * 100.0;

        printf("\nResults for Student %d:\n", i);
        printf("Percentage: %.2f%%\n", percentage);

        if (percentage >= 90.0) {
            printf("Grade: A+\n");
        } 
        else if (percentage >= 80.0) {
            printf("Grade: A\n");
        } 
        else if (percentage >= 70.0) {
            printf("Grade: B\n");
        } 
        else if (percentage >= 60.0) {
            printf("Grade: C\n");
        } 
        else if (percentage >= 50.0) {
            printf("Grade: D\n");
        } 
        else {
            printf("Grade: F (Fail)\n");
        }
    }

    return 0;
}

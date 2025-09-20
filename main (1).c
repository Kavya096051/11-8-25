#include <stdio.h>

// Function to input student data
void inputStudentData(int n, char names[][50], int marks[][3]) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Name: ");
        scanf("%s", names[i]);  // No & needed here

        printf("Enter marks in 3 subjects: ");
        for (int j = 0; j < 3; j++) {
            scanf("%d", &marks[i][j]);
        }
    }
}

// Function to calculate total and average marks
void calculateTotalAverage(int n, int marks[][3], int total[], float average[]) {
    for (int i = 0; i < n; i++) {
        total[i] = 0;
        for (int j = 0; j < 3; j++) {   // FIXED: should be j < 3
            total[i] += marks[i][j];
        }
        average[i] = total[i] / 3.0;
    }
}

// Function to display the student report
void displayReport(int n, char names[][50], int total[], float average[]) {
    printf("\n--- Student Report ---\n");
    printf("Name\t\tTotal\tAverage\tResult\n");

    for (int i = 0; i < n; i++) {
        printf("%s\t\t%d\t%.2f\t%s\n", names[i], total[i], average[i],
               average[i] >= 40 ? "Pass" : "Fail");
    }
}

// Function to find stats: topper, lowest, pass/fail count
void findStats(int n, char names[][50], float average[]) {
    int topIndex = 0, lowIndex = 0;
    int passCount = 0, failCount = 0;

    for (int i = 0; i < n; i++) {
        if (average[i] > average[topIndex]) {
            topIndex = i;
        }
        if (average[i] < average[lowIndex]) {
            lowIndex = i;
        }

        if (average[i] >= 40)
            passCount++;
        else
            failCount++;
    }

    printf("\n--- Statistics ---\n");
    printf("Topper: %s (%.2f)\n", names[topIndex], average[topIndex]);
    printf("Lowest Average: %s (%.2f)\n", names[lowIndex], average[lowIndex]);
    printf("Passed: %d\n", passCount);
    printf("Failed: %d\n", failCount);
}

// Main function
int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Declare arrays
    char names[100][50];
    int marks[100][3];
    int total[100];
    float average[100];

    // Function calls
    inputStudentData(n, names, marks);
    calculateTotalAverage(n, marks, total, average);
    displayReport(n, names, total, average);
    findStats(n, names, average);

    return 0;
}


 #include <stdio.h>

float computeAverage(float q1, float q2, float q3, float q4);

int main() {
    char name[50];
    float q1, q2, q3, q4, average;
    char choice;

    do {
        printf("\n=====================================\n");
        printf("        GRADE CALCULATOR SYSTEM      \n");
        printf("=====================================\n");

        printf("\nEnter Complete Name: ");
        if (scanf(" %49[^\n]", name) != 1) {
            name[0] = '\0';
        }

        printf("Enter first quarter grade: ");
        scanf("%f", &q1);

        printf("Enter second quarter grade: ");
        scanf("%f", &q2);

        printf("Enter third quarter grade: ");
        scanf("%f", &q3);

        printf("Enter fourth quarter grade: ");
        scanf("%f", &q4);

        average = computeAverage(q1, q2, q3, q4);

        printf("\nAverage = %.2f\n", average);

        if (average >= 75) {
            printf("Result: PASSED \n");
            printf("CONGRATULATIONS!, %s YOU'VE PASSED THE COURSE!\n", name);
        } else {
            printf("Result: FAILED \n");
            printf("SORRY, %s YOU'VE FAILED THE COURSE. BETTER LUCK NEXT TIME!\n", name);
        }

        printf("\nDo you want to calculate again? (Y/N): ");
        scanf(" %c", &choice);

    } while (choice == 'Y' || choice == 'y');

    printf("\nThank you for using the Grade Calculator!\n");
    return 0;
}
// Function to compute average of four grades
float computeAverage(float q1, float q2, float q3, float q4) {
    return (q1 + q2 + q3 + q4) / 4;
}
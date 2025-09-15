#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	 int i;
    double reading, total = 0.0, average;

    for (i = 1; i <= 4; i++) {
        printf("Enter systolic BP reading %d (mmHg): ", i);
        if (scanf("%lf", &reading) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        total += reading;
    }

    average = total / 4.0;
    printf("\nTotal BP = %.2f mmHg\n", total);
    printf("Average BP = %.2f mmHg\n", average);


	return 0;
}

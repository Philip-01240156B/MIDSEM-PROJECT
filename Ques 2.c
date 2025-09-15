#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
    double temp; 

    printf("Enter body temperature (°C): ");
    if (scanf("%lf", &temp) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return 1; 
    }
    if (temp < 35.0) {
        printf("Category: LOW – Your temperature is below normal.\n");
    }
    else if (temp <= 37.5) {
        printf("Category: NORMAL – Your temperature is within the healthy range.\n");
    }
    else {
        printf("Category: HIGH – Your temperature is above normal; "
               "you may have a fever.\n");
    }

	return 0;
}

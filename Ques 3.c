#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
    float temp;

    printf("Enter body temperature (°C): ");
    if (scanf("%lf", &temp) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (temp < 35.0) {
        printf("Category: LOW - Your body temperature is below normal\n");
    } else if (temp <= 37.5) {
        printf("Category: NORMAL - Your body temperature is normal\n");
    } else {
        printf("Category: HIGH - Your body temperature is above normal\n");
    }

	return 0;
}

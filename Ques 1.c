#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	float temperature;
	int heartRate;
	int bloodPressure;
	
	printf("Enter body temperature(°C): ");
	scanf("%f", &temperature);
	
	printf("Enter heartRate(bpm): ");
	scanf("%d", &heartRate);

	printf("Enter bloodPressure(mmHg): ");
	scanf("%d", &bloodPressure);
	
	printf(" \n vital signs\n ");
	printf("Temperature: %.2f°C\n", temperature);
	printf("HeartRate: %dbpm\n", heartRate);
	printf("BloodPressure: %dmmHg\n", bloodPressure);
	return 0;
}

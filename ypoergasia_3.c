#include <stdio.h>
#include <math.h>


float neuron_parameters[7][2], theta_i, u1, u2, xi1, xi2, xi3, xi_final, xi1_final, xi2_final, xi3_final;
int number_of_neurons[2];
float neuron (float x1, float x2, float w1, float w2);
float activation_function(float xi, float theta_i, float alpha);
int main() {
	system("chcp 1253>nul");
	float y1, y2, y3;
	printf("ΠΡΟΓΡΑΜΜΑ ΤΕΧΝΗΤΟΥ ΝΕΥΡΩΝΙΚΟΥ ΔΙΚΤΥΟΥ (2 επίπεδα, 3 νευρώνες)\n");
	printf("\nΕισαγωγή παραμέτρων 1ου επιπέδου (νευρώνες 1 και 2)\n");
	do {
		printf("Δώσε w11: ");
		scanf("%f", &neuron_parameters[0][0]);
	} while (neuron_parameters[0][0] == 0);
	
	printf("Δώσε w12: ");
	scanf("%f", &neuron_parameters[1][0]);
	printf("Δώσε θ1 (theta1): ");
	scanf("%f", &neuron_parameters[2][0]);
	printf("Δώσε w21: ");
	scanf("%f", &neuron_parameters[3][0]);
	printf("Δώσε w22: ");
	scanf("%f", &neuron_parameters[4][0]);
	printf("Δώσε θ2 (theta2): ");
	scanf("%f", &neuron_parameters[5][0]);
	do {
		printf("Δώσε α1 (alpha για το 1ο επίπεδο): ");
		scanf("%f", &neuron_parameters[6][0]);
		if (neuron_parameters[6][0] <0) {
			printf("Το alpha πρέπει να είναι θετικός αριθμός!\n");
		}
	} while (neuron_parameters[6][0] < 0);
	printf("\nΕισαγωγή παραμέτρων 2ου επιπέδου (νευρώνας 3)\n");
	printf("Δώσε w31: ");
	scanf("%f", &neuron_parameters[0][1]);
	printf("Δώσε w32: ");
	scanf("%f", &neuron_parameters[1][1]);
	printf("Δώσε θ3 (theta3): ");
	scanf("%f", &neuron_parameters[2][1]);
	do {
		printf("Δώσε α2 (alpha για το 2ο επίπεδο): ");
		scanf("%f", &neuron_parameters[3][1]);
		if (neuron_parameters[3][1] <0) {
			printf("Το alpha πρέπει να είναι θετικός αριθμός!\n");
		}
	} while (neuron_parameters[3][1] < 0);
	printf("Δώσε α2 (alpha για το 2ο επίπεδο): ");
	scanf("%f", &neuron_parameters[3][1]);
	
	printf("\nΔώσε την τιμή του u1: ");
	scanf("%f", &u1);
	printf("Δώσε την τιμή του u2: ");
	scanf("%f", &u2);

	xi1 = neuron(u1, u2, neuron_parameters[0][0], neuron_parameters[1][0]);
	y1 = activation_function(xi1, neuron_parameters[2][0], neuron_parameters[6][0]);
	xi2 = neuron(u1, u2, neuron_parameters[3][0], neuron_parameters[4][0]);
	y2 = activation_function(xi2, neuron_parameters[5][0], neuron_parameters[6][0]);
	xi3 = neuron(y1, y2, neuron_parameters[0][1], neuron_parameters[1][1]);
	y3 = activation_function(xi3, neuron_parameters[2][1], neuron_parameters[3][1]);
	
	printf("\nΥπολογισμός εξόδου του δικτύου...\n");
	printf("\nΈξοδος 1ου νευρώνα (y1): %f\n", y1);
	printf("Έξοδος 1ου νευρώνα (y2): %f\n", y2);
	printf("Τελική έξοδος δικτύου (y3): %f\n", y3);
}

	float neuron (float x1, float x2, float w1, float w2){
		return w1*x1+w2*x2;
	}

	float activation_function(float xi, float theta_i, float alpha){
		xi_final = xi - theta_i;
		return (1-exp(-alpha*xi_final))/(1+exp(-alpha*xi_final));
	}

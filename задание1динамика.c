#include <stdlib.h>
#include <stdio.h>

int main(void){
	double *X1_arr, *X2_arr;
	int i, n, k = 0;
	printf("Введите N: ");
	scanf("%d",&n);
	X1_arr = malloc(n * sizeof(double));
	X2_arr = malloc(n * sizeof(double)); 
	for (i = 0; i < n; i++ ){
		X1_arr[i] = 50.0 * rand() / RAND_MAX;
	}
	
	for (i = 0; i < n; i++){
    if (X1_arr[i] > 24 && X1_arr[i] < 34){
        X2_arr[k++] = X1_arr[i];
	}
	}
	if (k == 0) {
        printf("\nНет элементов, удовлетворяющих условию.\n");
    } else {
        printf("\nМассив X2 (элементов: %d):\n", k);
        for (i = 0; i < k; i++)
            printf("%f\n", X2_arr[i]);
        	
    }

    free(X1_arr);
    free(X2_arr);
    return 0;
}
#include <stdlib.h>
#include <stdio.h>

int main (void){
	int *A_arr, *B_arr, i,j, k = 0, n, found;
	printf("введите размер массива: ");
	scanf("%d", &n);
	A_arr = malloc(n * sizeof(int));
	B_arr = malloc(n * sizeof(int));
	printf("Введите массив: ");
	for (i = 0; i < n; i++){
		scanf("%d", &A_arr[i]);
	}
	for (i = 0; i < n; i++){
		found = 0;
		for (j = 0; j < k; j++){
			if (B_arr[j] == A_arr[i]){
				found = 1;
				break;
			}
		}
	
		if (found == 0){
			B_arr[k++] = A_arr[i]; 
	}
	}
	printf("Массив B (элементов: %d):\n", k);
	for (i = 0; i < k; i++){
		printf("%d\n", B_arr[i]);
	}
	free(A_arr);
	free(B_arr);
	return 0;
}
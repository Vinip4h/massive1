#include <stdio.h>

int main (void){
	int a[100], n,i,c, found;
	c = 0;
	found = 0;
	printf("Введите размер массива: ");
    scanf("%d", &n);
    if (n < 1 || n > 100){
        printf("Некорректный размер\n");
    }

    printf("Введите массив: ");
    for (i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    for (i = 1; i < n; i += 2){
    	if (a[i] > 0 && (!found || a[i] < c)){
			c = a[i];
			found = 1;
		}
	}
	if (found){
        printf("Минимальное положительное число с чётным номером: %d\n", c);
	}
    else{
        printf("Нет\n");
	}
    return 0;
}
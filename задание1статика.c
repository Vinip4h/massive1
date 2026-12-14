#include <stdio.h>

int main(void){
    int a[100], n, i;
    int ok = 1;

    printf("Введите размер массива: ");
    scanf("%d", &n);
    if (n < 1 || n > 100){
        printf("Некорректный размер\n");
        return 1;
    }

    printf("Введите массив: ");
    for (i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n - 1; i++){
        if (a[i] + a[i+1] != 1){
            ok = 0;
            break;
        }
    }

    if (ok == 1){
        printf("Да, чередование есть\n");
    }
    else{
        printf("Нет, чередования нет\n");
    }
    return 0;
}

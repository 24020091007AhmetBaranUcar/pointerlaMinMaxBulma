#include <limits.h>
#include <stdio.h>

void findMinMax(int *arr, int boyut, int *min, int *max) {
    int *end = arr + boyut;

    while (arr < end) {
        if (*arr < *min) {
            *min = *arr;
        }

        if (*arr > *max) {
            *max = *arr;
        }

        arr++;
    }
}

int main() {

    int boyut;
    int min = INT_MAX;
    int max = INT_MIN;

    printf("Dizinin boyutunu giriniz: ");
    if (scanf("%d", &boyut) != 1 || boyut <= 0 || boyut > 1000) {
        printf("Gecersiz boyut!\n");
        return 1;
    }

    int arr[boyut];

    printf("Dizinin elemanlarini giriniz: ");
    for (int i = 0; i < boyut; i++) {
        scanf("%d", &arr[i]);
    }

    findMinMax(arr, boyut, &min, &max);

    printf("Max degeri: %d\n", max);
    printf("Min degeri: %d", min);

    return 0;
}
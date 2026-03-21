#include <stdio.h>

void selectionSort(int a[], int n) {
    for (int i = n-1; i >= 1; i-) {
        int max = i;
        for (int j = 0; j < i; j++)
        if (a[j] > a[max])
            max = j;
    }
}
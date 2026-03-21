#include <stdio.h>
void bubbleSort(int a[], int n){
    for (int i = n-1; i > 0; i--){
       for (int j = 1; j <= i; j++){
        if (a[j-1] > a[j])
            swap (a[j], a[j-1]);    
       }
    }
}
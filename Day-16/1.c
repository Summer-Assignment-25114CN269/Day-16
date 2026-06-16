#include <stdio.h>

int getMissingNumber(int arr[], int n) {
    int m = n+1; 
    int total = m * (m + 1) / 2;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    return total - sum;
}

int main() {
    int arr[] ={1, 2, 4, 6, 3, 7, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Missing number is: %d\n", getMissingNumber(arr, n));
    return 0;
}
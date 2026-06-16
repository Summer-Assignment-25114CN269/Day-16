#include <stdio.h>
#include <stdbool.h>

int main() {
    int size, i, j, count, maxCount = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    bool visited[size];

    for(i = 0; i < size; i++) {
        printf("Value for index %d: ", i);
        scanf("%d", &arr[i]);
        visited[i] = false;
    }

    for (i = 0; i < size; i++) {
        if (visited[i]) continue;

        count = 1;
        for (j = i + 1; j <size; j++) {
            if (arr[j] == arr[i]) {
               count++;
               visited[j] = true;
            }     
        }
     
        if (count > maxCount) {
            maxCount = count;
        }
    }

    for (i = 0; i < size; i++) visited[i] = false;

    printf("Element(s) with maximum frequency (%d times):\n", maxCount);
    for (i = 0; i < size; i++) {
        if (visited[i]) continue;

        count = 1;
        for(j = i + 1; j < size; j++) {
            if (arr[j] == arr[i]) {
                count++;
                visited[j] = true;
            }
        }

        if (count == maxCount) {
            printf("%d\n", arr[i]);
        }
    }

    return 0;
}
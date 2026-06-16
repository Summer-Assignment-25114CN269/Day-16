#include <stdio.h>
#include <stdlib.h>

int compare(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}
void findPairSorted(int nums[], int n, int target) {
    qsort(nums, n, sizeof(int), compare);
    int low = 0;
    int high = n -1;

    while (low < high) {
        int sum = nums[low] + nums[high];
        if (sum == target) {
            printf("Pair found : (%d, %d)\n", nums[low], nums[high]);
            return;
        } else if (sum < target) {
            low++;
        } else {
            high--;
        }
    }
    printf("pair not found\n");
}  

int main() {
    int nums[] = {8, 7, 2, 5, 3, 1};
    int n = sizeof(nums) / sizeof(nums[0]);
    int target = 10;

    findPairSorted(nums, n, target);

    return 0;
}
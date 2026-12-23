#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}
int threeSumClosest(int *nums, int n, int target) {
    qsort(nums, n, sizeof(int), compare);
    int min_diff = INT_MAX;
    int result_sum = 0;
    for(int i = 0; i<n - 2; i++){
        int left = i + 1;
        int right = n - 1;
        while (left < right){
            int sum = nums[i] + nums[left] + nums[right];
            int diff = abs(sum - target);
            if (diff < min_diff){
                min_diff = diff;
                result_sum = sum;
            }
            if (sum < target) {
                left++;
            }
            else if (sum > target) {
                right--;
            }
            else {
                return sum;
            }
        }
    }

    return result_sum;
}

int main(){
    int nums[] = {-1, 2, 1, -4};
    int n = sizeof(nums) / sizeof(nums[0]);
    int target = 1;
    int result = threeSumClosest(nums, n, target);
    printf("Closest Sum = %d\n", result);

    return 0;
}

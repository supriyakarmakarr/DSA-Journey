#include <stdio.h>
#include <stdlib.h>

int* twoSum(int numbers[], int n, int target){
    int left = 0;
    int right = n - 1;
    int *result = malloc(2*sizeof(int));
    while(left < right){
        int sum = numbers[left] + numbers[right];
        if(sum == target){
            result[0] = left + 1;
            result[1] = right + 1;
            return result;
        }
        else if(sum < target) left++;
        else right--;
    }
    free(result);
    return NULL;
}
int main() {
    int numbers[] = {2, 7, 11, 15};
    int target = 9;
    int n = sizeof(numbers) / sizeof(numbers[0]);
    int *answer = twoSum(numbers, n, target);
    if(answer != NULL) {
        printf("Indices: [%d, %d]\n", answer[0], answer[1]);
        free(answer);
    }
    return 0;
}


//for leetcode

// #include <stdio.h>
// #include <stdlib.h>

// int* twoSum(int numbers[], int n, int target, int* returnSize) {
//     int left = 0;
//     int right = n - 1;
//     int *result = malloc(2 * sizeof(int));
//     while(left < right) {
//         int sum = numbers[left] + numbers[right];
//         if(sum == target) {
//             result[0] = left + 1;
//             result[1] = right + 1;
//             *returnSize = 2;
//             return result;
//         }

//         else if(sum < target) left++;
//         else right--;
//     }

//     free(result);
//     *returnSize = 0;

//     return NULL;
// }

// int main() {
//     int numbers[] = {2, 7, 11, 15};
//     int target = 9;
//     int n = sizeof(numbers) / sizeof(numbers[0]);
//     int returnSize = 0;
//     int *answer = twoSum(numbers, n, target, &returnSize);
//     if(answer != NULL) {
//         printf("Indices: [%d, %d]\n", answer[0], answer[1]);
//         free(answer);
//     }
//     return 0;
// }

/*Initialize two pointers: left = 0 and right = n - 1.

Calculate the sum of elements at both pointers: numbers[left] + numbers[right].

If sum == target, return both indices (left + 1, right + 1).

If sum < target, increment left.

Why? The array is sorted, so moving left forward increases the sum.

If sum > target, decrement right.

Why? Moving right backward decreases the sum.

Continue until the target sum is found.

Remember: Left increases the sum, right decreases the sum. Use the sorted property to eliminate unnecessary comparisons.*/
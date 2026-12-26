#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {  //qsort for sort array
    return (*(int *)a > *(int *)b) -(*(int *)a < *(int *)b);
}

int** threeSum(int* nums, int n, int* returnSize,int** returnColumnSizes) {
    qsort(nums, n, sizeof(int), compare);  // Qsort
    int **result = malloc(n * sizeof(int *));
    int *columnSizes = malloc(n * sizeof(int));
    *returnSize = 0;

    for(int i = 0; i < n - 2; i++){
        if (i > 0 && nums[i] == nums[i - 1]) continue;

        int left = i + 1;
        int right = n - 1;

        int target = -1 * nums[i];

        while (left < right) {

            int sum = nums[left] + nums[right];

            if (sum == target) {

                result[*returnSize] = malloc(3 * sizeof(int));

                result[*returnSize][0] = nums[i];
                result[*returnSize][1] = nums[left];
                result[*returnSize][2] = nums[right];

                columnSizes[*returnSize] = 3;

                (*returnSize)++;

                left++;
                right--;

                while (left < right && nums[left] == nums[left - 1])
                    left++;

                while (left < right && nums[right] == nums[right + 1])
                    right--;
            }
            else if (sum < target) left++;
            else right--;
        }
    }

    *returnColumnSizes = columnSizes;

    return result;
}

int main() {

    int a[] = {-1, 0, 1, 2, -1, 4};

    int n = sizeof(a) / sizeof(a[0]);

    int returnSize;
    int *returnColumnSizes;

    int **result = threeSum(a, n, &returnSize, &returnColumnSizes);

    printf("Output: ");

    printf("[");

    for (int i = 0; i < returnSize; i++) {

        printf("[");

        for (int j = 0; j < returnColumnSizes[i]; j++) {
            printf("%d", result[i][j]);

            if (j < returnColumnSizes[i] - 1)
                printf(",");
        }

        printf("]");

        if (i < returnSize - 1)
            printf(",");
    }

    printf("]\n");

    // Free allocated memory
    for (int i = 0; i < returnSize; i++) {
        free(result[i]);
    }

    free(result);
    free(returnColumnSizes);

    return 0;
}






// #include <stdio.h>
// #include <stdlib.h>

// // Compare function for qsort
// int compare(const void *a, const void *b) {
//     int x = *(int *)a;
//     int y = *(int *)b;

//     if (x < y) return -1;
//     if (x > y) return 1;
//     return 0;
// }

// int** threeSum(int* nums, int n, int* returnSize, int** returnColumnSizes) {

//     qsort(nums, n, sizeof(int), compare);

//     int **result = malloc(n * sizeof(int *));
//     int *columnSizes = malloc(n * sizeof(int));

//     *returnSize = 0;

//     for (int i = 0; i < n - 2; i++) {

//         // Skip duplicate elements
//         if (i > 0 && nums[i] == nums[i - 1])
//             continue;

//         int left = i + 1;
//         int right = n - 1;

//         while (left < right) {

//             int sum = nums[i] + nums[left] + nums[right];

//             if (sum == 0) {

//                 result[*returnSize] = malloc(3 * sizeof(int));

//                 result[*returnSize][0] = nums[i];
//                 result[*returnSize][1] = nums[left];
//                 result[*returnSize][2] = nums[right];

//                 columnSizes[*returnSize] = 3;
//                 (*returnSize)++;

//                 left++;
//                 right--;

//                 // Skip duplicates
//                 while (left < right && nums[left] == nums[left - 1])
//                     left++;

//                 while (left < right && nums[right] == nums[right + 1])
//                     right--;
//             }

//             else if (sum < 0) {
//                 left++;
//             }

//             else {
//                 right--;
//             }
//         }
//     }

//     *returnColumnSizes = columnSizes;

//     return result;
// }

// int main() {

//     int nums[] = {-1, 0, 1, 2, -1, 4};
//     int n = sizeof(nums) / sizeof(nums[0]);

//     int returnSize;
//     int *returnColumnSizes;

//     int **result = threeSum(nums, n, &returnSize, &returnColumnSizes);

//     printf("Output: [");

//     for (int i = 0; i < returnSize; i++) {

//         printf("[");

//         for (int j = 0; j < 3; j++) {
//             printf("%d", result[i][j]);

//             if (j < 2)
//                 printf(",");
//         }

//         printf("]");

//         if (i < returnSize - 1)
//             printf(",");
//     }

//     printf("]\n");

//     // Free memory
//     for (int i = 0; i < returnSize; i++)
//         free(result[i]);

//     free(result);
//     free(returnColumnSizes);

//     return 0;
// }

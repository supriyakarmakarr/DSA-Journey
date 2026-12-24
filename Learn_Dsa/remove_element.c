#include <stdio.h>

int removeElement(int* nums, int numsSize, int val) {
    int slow = 0;

    for (int fast = 0; fast < numsSize; fast++) {
        if (nums[fast] != val) {
            nums[slow] = nums[fast];
            slow++;
        }
    }

    return slow;
}

int main(){
    int num[] = {0,1,2,2,3,0,4,2};
    int val = 2;
    int n = sizeof(num) / sizeof(num[0]);
    int k = removeElement(num, n, val);
    printf("k = %d\n", k);
    for(int i = 0; i < k; i++) printf("%d ", num[i]);
    return 0;
}
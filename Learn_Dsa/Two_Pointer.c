#include <stdio.h>

int main() {
    int nums[] = {2, 7, 11, 15};
    int target = 9;
    int n = 4;
    int left = 0;
    int right = n - 1;
    while(left < right) {
        int sum = nums[left] + nums[right];
        if(sum == target) {
            printf("%d %d", nums[left], nums[right]);
            break;
        }

        else if(sum < target) {
            left++;
        }
        else {
            right--;
        }
    }

    return 0;
}
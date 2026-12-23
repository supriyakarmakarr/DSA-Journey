#include <stdio.h>

int main() {
    int nums[] = {1, 1, 1, 1, 2, 2, 3, 3, 3};
    int target = 4;
    int n = 9;
    int left = 0;
    int right = n - 1;
    while(left < right){
        int sum = nums[left] + nums[right];
        if(sum == target) {
            printf("%d %d\n", nums[left], nums[right]);
            left++;
            right--;
            while(left < right && nums[left] == nums[left - 1]) {
                left++;
            }
            while(left < right && nums[right] == nums[right + 1]) {
                right--;
            }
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
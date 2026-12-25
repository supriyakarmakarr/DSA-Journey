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




/*Initialize two pointers: left = 0 and right = n - 1.

Calculate the sum of elements at both pointers: nums[left] + nums[right].

If sum == target, print or return the pair and stop.

If sum < target, increment left.

Why? Moving left forward increases the sum because the array is sorted.

If sum > target, decrement right.

Why? Moving right backward decreases the sum.

Continue until the target sum is found or left >= right.

Remember: Left moves forward to increase the sum; right moves backward to decrease it.

Complexity: Time O(n), Space O(1).*/
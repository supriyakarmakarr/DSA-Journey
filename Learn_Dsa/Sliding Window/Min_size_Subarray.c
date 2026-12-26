#include <stdio.h>
#include<limits.h>
int minSubArrayLen(int target, int* nums, int numsSize){
    int low = 0,high = 0,sum = 0,res = INT_MAX;
    while (high<numsSize){
        sum += nums[high];
        while( sum >= target){
            int len = high - low + 1;
            res = (res < len) ? res : len;
            sum = sum - nums[low];
            low++;
        }
        high++;
    }
    return(res == INT_MAX) ? 0 : res;
}

int main(){
    int nums[] = {2,3,1,2,4,3},target = 7;
    int n = sizeof(nums) / sizeof(nums[0]);
    int ans = minSubArrayLen(target,nums,n);
    printf("Answer = %d",ans);
    return 0;
}
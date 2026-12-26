#include <stdio.h>
int removeDuplicates(int* nums, int numsSize) {
    if(numsSize<=2)return numsSize;
    int k = 2;
    for(int i = 2; i<numsSize;i++){
        if(nums[i] != nums[k-2]){
            nums[k++] = nums[i];
        }
    }
    return k;
}
int main(){
    int num[] = {0,0,1,1,1,1,2,3,3};
    int n = sizeof(num) / sizeof(num[0]);
    int j = removeDuplicates(num, n);
    printf("%d\n", j);
    for(int i = 0; i < j; i++) printf("%d ", num[i]);
    return 0;
}

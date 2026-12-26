#include <stdio.h>
#include<stdlib.h>
int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}
int tripletsmall(int *a,int n,int target){
    qsort(a,n,sizeof(int),compare);
    int ans = 0;
    for(int i = 0;i<n-2;i++){
        int left = i + 1;
        int right = n-1;
        while(left<right){
            int sum = a[i]+a[left]+a[right];
            if(sum>=target) right--;
            else{
                ans += right - left;
                left++;
            }     

        }
    }
    return ans;
}

int main(){
    int a[] ={-2,0,1,3};
    int target = 2;
    int n = sizeof(a)/sizeof(a[0]);
    int answer = tripletsmall(a,n,target);
    printf("Answer is = %d",answer);
    
    return 0;
}
#include <stdio.h>

int maxsubarraySum(int *num,int n,int k){
    int low = 0,high = k-1,sum =0,res = 0;
    for(int i = low;i<= high;i++) sum += num[i];
    while(low<n){
        res = (res>sum) ? res : sum;
        low++;
        high++;
        if(high == n) break;
        sum -= num[low -1];
        sum += num[high];
    }
    return res;
}
int main(){
    int num[] = {100,200,300,400} , k = 2;
    int n = sizeof(num) / sizeof(num[0]);
    int answer = maxsubarraySum(num,n,k);
    printf("Answer = %d",answer);
    return 0;
}
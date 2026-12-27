#include <stdio.h>

int fruitinBasket(int *num, int n){
    int high = 0, low = 0;
    int f[100001] = {0};  // accordind to question
    int distinct = 0;
    int res = 0;
    int k = 2;
    for(high = 0; high < n; high++){
        if(f[num[high]] == 0)
        distinct++;
        f[num[high]]++;
        while(distinct > k){
            if(f[num[low]] == 1)
            distinct--;
            f[num[low]]--;
            low++;
        }
        if(distinct <= k ){
            int len = high - low + 1;
            if(len > res)
            res = len;
        }
    }
    return res;
}

int main(){
    int fruit[] ={0,1,2,2};
    int n = sizeof(fruit) / sizeof(fruit[0]);
    int ans = fruitinBasket(fruit,n);
    printf("Answer is %d",ans);
    
    return 0;
}
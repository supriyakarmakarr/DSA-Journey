#include <stdio.h>
void dupzero(int *num,int n){
    int zero=0;
    for(int i = 0;i<n;i++){
        if(num[i] == 0) zero++;
    }
    int i = n - 1;
    int k = n + zero - 1;
    while(i < k){
        if(k < n) num[k] = num[i];
        if(num[i] == 0) {
            k--;
            if(k < n) num[k] = 0;
        }
        i--;
        k--;
    }
}

int main(){
    int num[] = {1,0,2,3,0,4,5,0};
    int n = sizeof(num) / sizeof(num[0]);
    dupzero(num,n);
    for(int i = 0; i < n; i++) printf("%d ", num[i]);
    return 0;
}
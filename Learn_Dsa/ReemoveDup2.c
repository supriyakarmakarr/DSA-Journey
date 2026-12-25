#include <stdio.h>

int remvdup(int *num, int n) {
    if(n <= 2) return n;
    int i = 2,k = 2;
    while(i < n){
        if(num[k-2] != num[i]) {
            num[k] = num[i];
            k++;
        }
        i++;
    }
    return k;
}

int main(){
    int num[] = {0,0,1,1,1,1,2,3,3};
    int n = sizeof(num) / sizeof(num[0]);
    int j = remvdup(num, n);
    printf("%d\n", j);
    for(int i = 0; i < j; i++) printf("%d ", num[i]);
    return 0;
}

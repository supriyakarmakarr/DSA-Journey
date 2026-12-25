#include <stdio.h>
int remvdup(int *num,int n){
    int i=0,j=1,k=1;
    while(k<n){
        if(num[k] == num[k-1]){
            k++;
            j++;
            continue;
        }
        else if(num[i+1] = num[k]){
            j++;
            k++;
        }
        return j;
    }
}

int main(){
    int num[] = {0,0,1,1,1,1,2,3,3};
    int n = sizeof(num) / sizeof(num[0]);
    int j = remvdup(num,n);
    printf("%d\n",j);
    for(int i = 0;i<n;i++) printf("%d ",num[i]);
    return 0;
}
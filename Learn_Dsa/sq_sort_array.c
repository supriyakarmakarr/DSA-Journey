#include <stdio.h>
#include<stdlib.h>
int*sortSquare(int a[],int n){
    int *res = (int*)malloc(n*sizeof(int));
    int left = 0;
    int right = n-1;
    int index = n-1;

    while(left<=right){
        int l = a[left]*a[left];
        int r = a[right]*a[right];
        if(l>r){
            res[index] =l;
            left++;
        }
        else{
            res[index] = r;
            right--;
        
        }
        index--;
    }
    return res;
}

int main(){
    int a[] = {-4,-1,0,3,10};
    int n = sizeof(a)/sizeof(a[0]);
    int *res = sortSquare(a,n);
    for(int i = 0;i<n;i++) printf("%d ",res[i]);

    free(res);

    return 0;
}
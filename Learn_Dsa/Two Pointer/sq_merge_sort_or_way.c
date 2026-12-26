#include <stdio.h>
#include<stdlib.h>
int* sortSquare(int a[],int size,int* returnSize){
    int *neg = (int*)malloc(size*sizeof(int));
    int *pos = (int*)malloc(size*sizeof(int));
    int *res = (int*)malloc(size*sizeof(int));
    int n=0,m=0;
    for(int i =0;i<size;i++){
        if(a[i]<0) neg[n++] = a[i];
        else pos[m++] = a[i];
    }
    for(int i =0;i<n;i++) neg[i] = neg[i]*neg[i];
    for(int i = 0; i<n/2;i++){
        int temp = neg[i];
        neg[i] = neg[n-1-i];
        neg[n-1-i] = temp;
    }
    for(int i =0;i<m;i++) pos[i]= pos[i]*pos[i];
    int i=0,j=0,id=0;
    while(i<n && j<m){
        if(neg[i]<= pos[j]) res[id++] = neg[i++];
        else res[id++] = pos[j++];
    }
    while(i<n) res[id++] = neg[i++];
    while(j<m) res[id++] = pos[j++];
    *returnSize = size;
    free(neg);
    free(pos);
    return res;
}

int main(){
    int a[] = {-7,-3,2,3,11};
    int size = sizeof(a)/sizeof(a[0]);
    int returnSize;
    int *result = sortSquare(a,size,&returnSize);
    for(int i =0;i<returnSize;i++) printf("%d ",result[i]);
    free(result);
    
    return 0;
}
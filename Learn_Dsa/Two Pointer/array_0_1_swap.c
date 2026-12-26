#include <stdio.h>

int main(){
    int a[] = {0, 1, 0, 1, 0, 0, 1, 1, 1, 0};
    int n = sizeof(a) / sizeof(a[0]);
    int i=0,j=n-1;
    int temp;
    while(i<j){
        if(a[i]==0) i++;
        else if(a[j]==1) j--;
        else{
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
            i++;
            j--;
        }
    }
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    
    return 0;
}



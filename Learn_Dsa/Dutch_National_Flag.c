#include <stdio.h>
void dutch(int *a,int n){
    int low = 0,mid = 0,temp,high = n-1;
    while(mid<=high){
        if(a[mid]==0){
            temp = a[low];
            a[low] = a[mid];
            a[mid] = temp;
            low++;
            mid++;
        }
        else if(a[mid]==1) mid++;
        else if(a[mid]==2){
            temp = a[mid];
            a[mid] = a[high];
            a[high] = temp;
            high --;
        }
    }
    
}
int main(){
    int a[] = {2,0,2,1,1,0};
    int n = sizeof(a)/sizeof(a[0]);
    dutch(a,n);
    for(int i = 0;i<n;i++) printf("%d ",a[i]);
    return 0;
}
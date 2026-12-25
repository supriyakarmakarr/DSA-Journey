#include <stdio.h>

void moveZero(int *num,int n){
    int i,k=0;
    for(i=0;i<n;i++){
        if(num[i] != 0){
            if(i!=k){
                num[k]=num[i];
                num[i]=0;
            }
            k++;
        }
    }
    }

int main(){
    int num[] = {0,1,0,3,12};
    int n = sizeof(num) / sizeof(num[0]);
    moveZero(num,n);
    for(int i = 0;i<n;i++) printf("%d ",num[i]);
    return 0;
}


/*
Initialize two pointers: i = 0 and k = 0.

i traverses the array, while k tracks the next position for a non-zero element.

If nums[i] == 0, skip it.

If nums[i] != 0, check whether i != k.

Why? To avoid unnecessary assignments when the element is already in its correct position.

If i != k, move nums[i] to nums[k] and set nums[i] = 0.

Increment k for every non-zero element.

Continue until the entire array is traversed.

Remember: i searches, k places, and i != k avoids unnecessary writes. */
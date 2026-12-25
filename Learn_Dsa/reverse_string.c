#include <stdio.h>
#include<string.h>

void revstring(char *c,int n){
    int i=0,j=n-1;
    while(i<j){
        char temp = c[i];
        c[i] = c[j];
        c[j] = temp;
        i++;
        j--;
    }
}

int main(){
    char c[] = "abcd";
    int n = strlen(c);
    revstring(c,n);
    printf("%s",c);
    return 0;
}
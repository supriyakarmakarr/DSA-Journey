#include <stdio.h>
#include<string.h>
int characterReplacement(char* s, int k){
    int n = strlen(s);
    int high = 0, low = 0;
    int res = 0;
    int f[26] = {0};
    int maxInt = 0;

    for(high =0;high<n;high++){
        f[s[high] - 'A']++;
        int len = high - low + 1;
        if (f[s[high] - 'A'] > maxInt) maxInt = f[s[high] - 'A'];
        int diff = len - maxInt;
        while(diff>k){
            f[s[low] - 'A']--;
            low ++;
            if (f[s[high] - 'A'] > maxInt) maxInt = f[s[high] - 'A'];
            len = high - low + 1;
            diff = len - maxInt;
        }
        if(diff<= k){
            len = high - low + 1;
            res = (res>len) ? res : len;
        }
    }
    return res;
}

int main(){
    char s[] = "AABABBA";
    int k = 1;
    int ans = characterReplacement(s,k);
    printf("Answer = %d",ans);
    return 0;
}
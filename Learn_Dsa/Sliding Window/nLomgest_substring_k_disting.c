#include <stdio.h>
#include <string.h>

int longsunstringk(char *s, int k){
    int high = 0, low = 0;
    int f[26] = {0};
    int distinct = 0;
    int res = -1;
    int n = strlen(s);

    for(high = 0; high < n; high++){
        if(f[s[high] - 'a'] == 0)
            distinct++;
        f[s[high] - 'a']++;
        while(distinct > k){
            if(f[s[low] - 'a'] == 1)
                distinct--;
            f[s[low] - 'a']--;
            low++;
        }
        if(distinct == k){
            int len = high - low + 1;
            if(len > res)
                res = len;
        }
    }
    return res;
}

int main(){
    char s[] ="aabacbebebe";
    int k = 3;
    int ans = longsunstringk(s,k);
    printf("Answer is %d",ans);
    
    return 0;
}
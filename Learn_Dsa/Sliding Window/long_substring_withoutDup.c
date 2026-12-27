#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(char *s) {
    int high = 0, low = 0;
    int f[256] = {0};
    int distinct = 0;
    int res = 0;
    int n = strlen(s);

    for (high = 0; high < n; high++){
        unsigned char c = s[high];
        if (f[c] == 0)
            distinct++;
        f[c]++;
        int k = high - low + 1;
        while (distinct < k) {
            unsigned char left = s[low];
            f[left]--;
            if (f[left] == 0)
                distinct--;
            low++;
            k = high - low + 1;
        }
        int len = high - low + 1;
        if (len > res)
            res = len;
    }
    return res;
}

int main() {
    char s[] = "abcabcbb";
    int ans = lengthOfLongestSubstring(s);
    printf("Answer is %d", ans);
    return 0;
}

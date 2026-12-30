#include <bits/stdc++.h>
// #include <iostream>
// #include <vector>
// #include <string>
// #include <climits>
using namespace std;
bool sahi(vector<int>& have,vector<int>& need){
    for(int i = 0;i<256;i++){
        if(have[i]<need[i]) return false;
    }
        return true;
}
class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> need(256,0);
        vector<int> have(256,0);
        int high = 0, low = 0;
        int res = INT_MAX;
        int start = 0;
        for(char c : t) {
            need[c]++;
        }
        for(high = 0;high<s.length();high++){
            have[s[high]]++;
            while(sahi(have,need)){
                int len = high - low +1;
                if(res>len){
                    res = len;
                    start = low;
                }
                have[s[low]]--;
                low++;
            }
        }
        if(res == INT_MAX) return "";
        return s.substr(start,res);
    }
};

int main() {
    string s = "ADOBECODEBANC",t = "ABC";
    Solution obj;
    cout << obj.minWindow(s,t);
    return 0;
}
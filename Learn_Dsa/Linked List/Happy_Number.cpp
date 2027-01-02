#include <iostream>
using namespace std;
class Solution {
    public:
    int fun(int n){
        int sum = 0;
        while(n>0){
            int d = n%10;
            n = n/10;
            sum = sum + d*d;
        }
        return sum;
    }
    bool isHappy(int n) {
        int fast = n;
        int slow = n;
        while(fast != 1){
            slow = fun(slow);
            fast = fun(fast);
            fast = fun(fast);
            if(slow == fast && slow != 1){
                return false;
            }
        }
        return true;
    }
};

int main() {
    int a = 2;
    Solution obj;
    if(obj.isHappy(a)) cout<<"Happy number !"<<endl;
    else cout<<"Not a Happy number !"<<endl;
    return 0;
}
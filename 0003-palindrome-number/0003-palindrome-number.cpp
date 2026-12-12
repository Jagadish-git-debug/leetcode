class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0) return 0;
        long long dup=0;
        int a =x;
        while(a){
            dup = dup * 10 + a%10;
            a/=10;
        }
        if(x==dup) return 1;
        return 0;
    }
};
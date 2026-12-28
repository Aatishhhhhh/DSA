class Solution {
public:
    int trailingZeroes(int n) {
        int denominator = 5;
        int ans = 0;
        while(n / denominator > 0){
            ans = ans + (n/denominator);
            denominator = denominator *5;
        }
        return ans;
    }
};
class Solution {
public:
    int bulbSwitch(int n) {
        int ans = 0;

        while(n){
            int z = sqrt(n);
            if(n==z*z)ans++;
            n--;
        }
        return ans;
    }
};
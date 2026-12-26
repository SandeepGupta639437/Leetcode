class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        vector<int>v(101,0);
        for(auto it:bulbs){
            v[it]++;
        }

        for(int i=1;i<=100;i++){
            if(v[i]%2)ans.push_back(i);
        }
        return ans;
    }
};
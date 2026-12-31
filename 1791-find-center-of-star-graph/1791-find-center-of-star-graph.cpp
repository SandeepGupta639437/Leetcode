class Solution {
public:
    int findCenter(vector<vector<int>>& edges){
        int n = 1+edges.size();
        vector<bool>a(n+1,false);
        for(auto &v:edges){
            if(a[v[0]])return v[0];
            if(a[v[1]])return v[1];
            a[v[0]]=true;
            a[v[1]]=true;
        }
        return 0;
    }
};
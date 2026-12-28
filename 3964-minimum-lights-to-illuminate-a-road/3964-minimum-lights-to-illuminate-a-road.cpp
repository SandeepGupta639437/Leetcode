class Solution {
public:
    int minLights(vector<int>& lights){
        int n = lights.size();
        vector<int>segment(n+1,0);

        for(int i=0;i<n;i++){
            if(lights[i]){
                int x = max(i-lights[i],0);
                int y = min(i+1+lights[i],n);
                segment[x] += 1;
                segment[y] -= 1;
            }
        }

        for(int i=1;i<=n;i++){
            segment[i] +=segment[i-1];
        }

        int cnt = 0;
        int ans = 0;


        for(int i=0;i<n;i++){
            if(segment[i]==0)cnt++;
            else{
                if(cnt){
                    ans++;
                    cnt = 0;
                }
            }
            if(cnt==3){
                ans++;
                cnt = 0;
            }
        }
        if(cnt)ans++;
        return ans;
    }
};
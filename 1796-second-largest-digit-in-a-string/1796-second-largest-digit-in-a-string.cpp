class Solution {
public:
    int secondHighest(string s) {
        int fl = -1;
        int sl = -1;

        for(auto it:s){
            int x = it-'0';

            if(x<=9){
                if(x>fl){
                    sl = fl;
                    fl = x;
                }else{
                    if(x>sl && x!=fl)sl = x;
                }
            }
        }

        return (sl!=fl)?sl:-1;
    }
};
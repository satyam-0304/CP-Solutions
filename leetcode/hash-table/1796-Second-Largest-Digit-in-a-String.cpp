class Solution {
public:
    int secondHighest(string s) {
        int h = INT_MIN;
        int l = INT_MIN;
        
        for(char c : s){
            if(isdigit(c)){
                int x = c-'0';
                if(h < x){
                    l = h;
                    h = x;
                }
                else if(h > x && l < x){
                    l = x;
                }
            }
        }
        return l != INT_MIN ? l:-1;
    }
};
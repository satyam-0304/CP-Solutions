class Solution {
public:
    bool checkString(string s) {
        int n = s.size();
        int in = -1;
        for(int i = 0; i < n; i++){
            char c = s[i];
            if(c == 'b'){
                in = i;
                break;
            }
        }
        if(in == -1) return true;
        bool t = true;
        
        for(int j = in; j < n; j++){
            if(s[j] == 'a'){
                t  = false;
            }
        }
        return t;
    }
};
class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string t = "";
        t += s[0];
        for(int i = 1; i <n; i++ ){
            if(!(i&1)) t += s[i];
            else t += (s[i-1] + (s[i]-'0'));
        }
        return t;

    }
};
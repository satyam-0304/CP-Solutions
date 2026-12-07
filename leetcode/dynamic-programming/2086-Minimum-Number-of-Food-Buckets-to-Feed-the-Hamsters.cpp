class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        int i = 0;
        int cnt = 0;
        if(n == 1){
            if(s[0] == 'H') return -1;
            return 0;
        }
        else if(n == 2){
            if((s[0] == 'H' && s[1] == '.') || (s[0] == '.' && s[1] == 'H')){
                return 1;
            }
            else if(s[0] == 'H' && s[1] == 'H') return -1;
            return 0;
        }
        while(n > 2 && i < n){
            if(s[i] == 'H'){
                if(s[i+1] == '.'){
                    cnt++;
                    i+=3;
                }
                else if(i-1 >= 0 && s[i-1] == '.'){
                    cnt++;
                    i++;
                }
                else {
                    return -1;
                }
            }
            else i++;
        }
        return cnt;
    }
};
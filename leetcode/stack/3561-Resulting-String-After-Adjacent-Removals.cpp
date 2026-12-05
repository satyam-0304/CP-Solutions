class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
      
        for(int i = 0; i < s.size(); i++){
            if(st.empty()) st.push(s[i]);
            else if(s[i] == st.top()-1 || s[i]-1 == st.top()){
                st.pop();
            }
            else if((s[i] == 'a' && st.top() == 'z') || (s[i] == 'z' && st.top() == 'a')){
                st.pop();
            }
            else {
                st.push(s[i]);
            }
        }
        string t = "";
        while(!st.empty()){
            t += st.top();
            st.pop();
        }
        reverse(begin(t), end(t));
        return t;
        
    }
};
/// stack []
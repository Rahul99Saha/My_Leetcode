class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<int>st;
        st.push(s[0]);
        int i = 1;
        string result = "";
        while(i < n) {
            if(!st.empty() && (abs(st.top() - s[i]) == 1 || abs(st.top() - s[i]) == 25)){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
            i++;
        }
        while(!st.empty()){
            result += st.top();
            st.pop();
        }
        reverse(result.begin(),result.end());
        return result;
    }
};
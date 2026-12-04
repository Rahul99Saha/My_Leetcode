class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i = 0;
        int j = n-1;
        int p = -1;
        while(i<=j){
            if(s[i] == s[j]){
                p = i;
                break;
            }
            else{
                i++;
                j--;
            }
        }
        return p;
    }
};
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string st = "";
        int n = words.size();
        for(int i=0;i<n;i++){
            st += words[i];
            if(st == s) {
                return true; 
            }
            // if(st.size()>s.size(){
            //     return false;
            // }
        }
        return false;
    }
};
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string r="";
        for(auto it : words){
            r += it;
            if(r == s){
                return true;
            }
        }
        return false;
    }
};

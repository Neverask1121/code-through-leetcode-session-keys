class Solution {
private:
    bool check(char a, char b){
        return abs(a - b) == 1 || abs(a - b) == 25;
    }
public:
    string resultingString(string s) {
        stack<char>st;
        st.push(s[0]);
        int n = s.length();
        for(int i = 1 ; i < n ; i++){
            if(!st.empty()&&check(st.top(), s[i])){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>cnt(26);
        for(char c : s){
            cnt[c - 'a']++;
        }
        sort(cnt.begin(), cnt.end());
        int count=0;
        for(auto it : cnt){
            if(it>0){
                count++;
            }
        }
        cout << count;
        int result = count - k;
        int ans=0;
        for(auto it : cnt){
            if(it>0 && result >0){
                ans+=it;
                result--;
            }
        }
        return ans;
    }
};

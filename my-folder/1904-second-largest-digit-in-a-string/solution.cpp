class Solution {
public:
    int secondHighest(string s) {
        set<int>map;
        for(int i = 0 ; i < s.length() ; i++){
            if(isdigit(s[i])){
                map.insert(s[i]-'0');
            }
        }
        for(auto it : map){
            cout << it << endl;
        }
        int ans;
        if(map.size() > 1){
            return *next(map.rbegin(), 1);;
        }
        return -1;
    }
};

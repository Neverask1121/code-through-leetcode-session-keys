class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        stack<int>stk;
        stk.push(bulbs[0]);
        for(int i = 1 ; i < bulbs.size(); i++){
            if(!stk.empty()&&stk.top() == bulbs[i]){
                stk.pop();
                continue;
            }
            stk.push(bulbs[i]);
        }
        vector<int>ans;
        while(!stk.empty()){
            ans.push_back(stk.top());
            stk.pop();
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};

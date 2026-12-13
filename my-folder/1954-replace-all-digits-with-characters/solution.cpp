class Solution {
private:
    char shift(char x, char c){
        char p;
        p = c + (x - '0');
        return p;
    }
public:
    string replaceDigits(string s) {
        string answer = "";
        for(int i = 0 ; i < s.length() ; i++){
            if(isalpha(s[i])){
                answer.push_back(s[i]);
            }
            else{
                int character = shift(s[i], s[i-1]);
                answer.push_back(character);
            }
        }
        return answer;
    }
};

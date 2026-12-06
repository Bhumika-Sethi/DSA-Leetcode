class Solution {
public:
    int longestValidParentheses(string s) {
        int open = 0;
        int close = 0;
        int maxLength = 0;

        for(int i = 0; i<s.size(); i++){
            if(s[i]=='('){
                open++;
            }
            else{
                close++;
            }

            if(close>open){
                close = 0;
                open = 0;
            }
            else if(open==close){
                maxLength = max(maxLength,2*close);
            }
        }
        open = 0;
        close = 0;
        for(int i = s.size()-1; i>=0; i--){
            if(s[i]=='('){
                open++;
            }
            else{
                close++;
            }

            if(open>close){
                open = 0;
                close = 0;
            }
            else if(open==close){
                maxLength = max(maxLength, 2*open);
            }
        }
        return maxLength;
    }
};
class Solution {
public:
    void generateParan(int open, int close, int n, string s, vector<string>& ans){
        if(close==n){
            ans.push_back(s);
            return;
        }

        if(open<n){
            generateParan(open+1,close,n,s+"(",ans);
        }
        if(open>close){
            generateParan(open,close+1,n,s+")",ans);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string s = "";
        generateParan(0,0,n,s,ans);
        return ans;
    }
};
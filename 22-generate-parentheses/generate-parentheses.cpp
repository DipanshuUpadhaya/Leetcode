class Solution {
public:
    // recursion
    void solve(string res,int open,int close,int n,vector<string>&ans){
        if(open==n && close==n){
            ans.push_back(res);
            return;
        }

        if(open<n){
            solve(res+'(',open+1,close,n,ans);
        }
        if(close<open){
            solve(res+')',open,close+1,n,ans);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        string res="";
        solve(res,0,0,n,ans);
        return ans;

    }
};
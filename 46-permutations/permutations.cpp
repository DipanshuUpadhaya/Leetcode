class Solution {
public:
    void solve(vector<int>&nums,vector<int>temp,vector<vector<int>>&ans){
        int n=nums.size();
        if(n==0){
            ans.push_back(temp);
            return;
        }
        for(int i=0;i<n;i++){
            int num=nums[i];
            vector<int>nextNum;
            for(int j=0;j<n;j++){
                if(i!=j){
                    nextNum.push_back(nums[j]);
                }
            }
            temp.push_back(num);
            solve(nextNum,temp,ans);
            temp.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>temp;
        vector<vector<int>>ans;
        solve(nums,temp,ans);
        return ans;
        
    }
};
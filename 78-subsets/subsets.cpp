class Solution {
public:
    void solve(vector<int>&nums,int i,vector<int>&ans,vector<vector<int>> &allSubset){
        if(i==nums.size()){
            allSubset.push_back(ans);
            return;
        }
        ans.push_back(nums[i]);
        solve(nums,i+1,ans,allSubset);  //include

        //exclude
        ans.pop_back();
        solve(nums,i+1,ans,allSubset);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>ans;
        vector<vector<int>>allSubset;
        solve(nums,0,ans,allSubset);
        return allSubset;
    }
};
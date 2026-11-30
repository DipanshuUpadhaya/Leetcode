class Solution {
public:
    int solve(vector<int>&nums,int st,int end,int target){
        if(st>end){
            return -1;
        }
        int mid=st+(end-st)/2;
        if(nums[mid]==target){
            return mid;
        }

        // L1
        if(nums[st]<=nums[mid]){
            if(nums[st]<=target && target<=nums[mid]){
                //left half
                return solve(nums,st,mid-1,target);
            }
            else{
                //right half
                 return solve(nums,mid+1,end,target);
            }
        }
        //L2
        else{
            if(nums[mid]<=target&& target<=nums[end]){
                // right half
                return solve(nums,mid+1,end,target);
            }
            else{
                // left half
                return solve(nums,st,mid-1,target);
            }
        }
    }
    int search(vector<int>& nums, int target) {
        return solve(nums,0,nums.size()-1,target);
    }
};
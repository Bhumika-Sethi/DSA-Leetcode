class Solution {
public:
    void permutation(int ind, int n, vector<int> nums, vector<vector<int>>& ans){
        if(ind==n){
            ans.push_back(nums);
            return;
        }
        for(int i = ind; i<n; i++){
            if(i!=ind && nums[i]==nums[ind]){
                continue;
            }
            swap(nums[ind],nums[i]);
            permutation(ind+1,n,nums,ans);
        }

    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        int ind = 0;
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        permutation(ind,n,nums,ans);
        return ans;
    }
};
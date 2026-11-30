class Solution {
public:
    void permutation(int ind, int n, vector<int>& nums, vector<vector<int>>& ans){
        if(ind==n){
            ans.push_back(nums);
            return;
        }
        unordered_set<int> st;
        for(int i = ind; i<n; i++){
            if(st.find(nums[i])!=st.end()){
                continue;
            }
            st.insert(nums[i]);
            swap(nums[ind],nums[i]);
            permutation(ind+1,n,nums,ans);
            swap(nums[ind],nums[i]);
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
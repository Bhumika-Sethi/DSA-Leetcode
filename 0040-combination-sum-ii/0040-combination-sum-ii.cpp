class Solution {
public:
    void combinationSum(int ind, int n, vector<int>& candidates, int target, vector<int>& ds, vector<vector<int>>& ans){
        if(target==0){
            ans.push_back(ds);
            return;
        }
        if(target<0){
            return;
        }
        if(ind==n){
            return;
        }
        for(int i = ind; i<n; i++){
            if(i!=ind && candidates[i]==candidates[i-1]){
                continue;
            }

            if(candidates[i]>target){
                break;
            }
            ds.push_back(candidates[i]);
            combinationSum(i+1,n,candidates,target-candidates[i],ds,ans);
            ds.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
     vector<vector<int>> ans;
     vector<int> ds;
     int n = candidates.size();
     sort(candidates.begin(),candidates.end());
     combinationSum(0,n,candidates,target,ds,ans);
     return ans;
    }
};
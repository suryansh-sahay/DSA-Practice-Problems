class Solution {
public:
    void func(int idx, int t, vector<int>& ds, vector<vector<int>>& ans, vector<int>& arr){
        if(idx==arr.size()){
            if(t==0) ans.push_back(ds);
            return;
        }
        ds.push_back(arr[idx]);
        if(arr[idx]<=t) func(idx+1, t-arr[idx], ds, ans, arr);
        ds.pop_back();
        while(idx+1<arr.size() && arr[idx]==arr[idx+1]) idx++;
        func(idx+1, t, ds, ans, arr);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> ds;
        vector<vector<int>> ans;
        sort(candidates.begin(), candidates.end());
        func(0, target, ds, ans, candidates);
        return ans;
    }
};
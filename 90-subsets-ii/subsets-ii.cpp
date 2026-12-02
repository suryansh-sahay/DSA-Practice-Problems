class Solution {
public:
    void recur(int idx, vector<int>& ds, vector<vector<int>>& ans, vector<int> & nums){
        if(idx==nums.size()){
            ans.push_back(ds);
            return;
        }

        ds.push_back(nums[idx]);
        recur(idx+1, ds, ans, nums);
        while(idx+1<nums.size() && nums[idx]==nums[idx+1]) idx++;
        ds.pop_back();
        recur(idx+1, ds, ans, nums);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> ds;
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        recur(0, ds, ans, nums);
        return ans;
    }
};

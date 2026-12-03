class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        int maxi=0;
        for(int i=0; i<nums.size(); i++){
            if(i>maxi) return false;
            if(maxi>=n-1) return true;
            maxi=max(maxi, i+nums[i]);
        }
        return true;
    }
};
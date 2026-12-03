class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        int l=0, r=0, ans=0;
        while(r+1<n){
            int maxi=0;
            for(int i=l; i<=r; i++) maxi=max(maxi, nums[i]+i);
            l=r+1, r=maxi, ans++;
        }
        return ans;
    }
};
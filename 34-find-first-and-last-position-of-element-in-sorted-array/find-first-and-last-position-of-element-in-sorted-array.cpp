class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0, r=n-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(nums[mid]>=target) r=mid-1;
            else l=mid+1;
        }
        int left=(l<n && nums[l]==target)?l:-1;
        l=0, r=n-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(nums[mid]<=target) l=mid+1;
            else r=mid-1;
        }
        int right=(r>=0 && nums[r]==target)?r:-1;
        return {left, right};
    }
};
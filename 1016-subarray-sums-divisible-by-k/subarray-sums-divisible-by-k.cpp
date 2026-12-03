class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        mp[0]=1;
        cout<<-1%2;
        int sum=0, ans=0;
        for(int num: nums){
            if(num<0) num=num%k+k;
            sum+=num;
            if(mp.find(sum%k)!=mp.end()) ans+=mp[sum%k];
            mp[sum%k]++;
        }
        return ans;
    }
};
class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int st=0;
        int ed=0;
        int count = 0;
        int sum = 0;
        mp[0]++;
        while(ed<nums.size()){
           if(nums[ed]%2!=0){
               sum++;
           } mp[sum]++;
           if(mp.find(sum-k)!=mp.end()){
            count = count + mp[sum-k];
           } ed++;
        }
           return count;
    }
};
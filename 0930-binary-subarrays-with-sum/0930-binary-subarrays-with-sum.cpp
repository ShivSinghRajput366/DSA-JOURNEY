class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        unordered_map<int,int>mp;
        int n = nums.size();
        int sum =0;
        int count = 0;
        mp[0]++;
        for(int i=0; i<n; i++){
            sum = nums[i]+sum;          //prefix sum map me dalo
            if(mp.find(sum - goal) != mp.end()) { //check karo sum-goal mai me kitni baar hai 
            count += mp[sum - goal]; //utni baar count badha doo...
         }mp[sum]++;
        } return count;
    }
};
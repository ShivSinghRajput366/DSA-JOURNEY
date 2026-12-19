class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int st=0;
        int ed = 0;
        int sum =  0;
        int n = nums.size();
        int count = 0;
        while(ed<n&&st<n){
            sum = nums[ed] + sum;

            while(sum>goal){
                sum = sum - nums[st];
                st++;
            }
            if(sum == goal && st<=ed){      // st<=ed: khaali window count na ho
                count++;
                int t = st;                 // st ko mat chhedo, temp pointer use karo
                while(t<ed && nums[t]==0){  // leading zeros se extra windows
                    count++;          // aage ke zeros count karne ke liye
                    t++;
                }
            }
            ed++;
        } return count;
    }
};
class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();

        int oddCount = 0;
        int prevCount = 0;
        int ans = 0;

        int st = 0;
        int ed = 0;

        while(ed < n) {
            if(nums[ed] % 2 != 0) {
                oddCount++;
                prevCount = 0;
            }

            while(oddCount == k) {
                prevCount++;   //count valid startin point for current valid substring

                if(nums[st] % 2 != 0) {
                    oddCount--;
                }

                st++;
            }

            ans += prevCount;
            ed++;
        }

        return ans;
    }
};


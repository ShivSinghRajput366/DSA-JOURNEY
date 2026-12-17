class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
     int n = nums.size();
     int st , ed =0;
     int maxi = 0;
     int zero =0;
     while(ed<n){
        if(nums[ed]==0){  //agar zero aye toh count kar
            zero++;
        }
        while(zero > k){ //st badha tab tak jab tak zero k se kam na ho jaye 
            if(nums[st]==0){
                zero--;
            } st++;
        }
        maxi = max(maxi, ed-st+1); ed++;
    } return maxi;
    }
};
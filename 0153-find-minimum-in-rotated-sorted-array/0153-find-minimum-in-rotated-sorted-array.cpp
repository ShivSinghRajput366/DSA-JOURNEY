class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int low = 0;
        int high = n-1;
        int mid;
        while(low<high){   //min unsorted side hi hoga 
             mid = low + (high - low)/2;
            if(nums[mid]>nums[high]){  
                low = mid+1;
            }else{
                high = mid;  //ans mid bhi ho sakta hai...
            }
        } return nums[low];
    }
};
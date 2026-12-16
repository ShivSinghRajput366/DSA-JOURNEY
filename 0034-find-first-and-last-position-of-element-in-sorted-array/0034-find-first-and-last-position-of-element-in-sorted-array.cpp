class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size()-1;
        int first = -1;
        int last = -1;
        while(low<=high){
            int mid = low + (high - low)/2;

            if(nums[mid]==target){ //target mil jaye fir bhi search stop mat karna left me dekho kaha tak hai 
                first = mid;  //jab tak mil raha hai usko store karte jao same for other side below
                high=mid-1;
            }
            else if (nums[mid]<=target){
                low = mid+1;
            }else{
                high = mid-1;
            }
        } 
        low = 0;
        high = nums.size()-1;
         while(low<=high){
            int mid = low + (high - low)/2;

            if(nums[mid]==target){
                last = mid;
                low = mid+1;
            } else if (nums[mid]<target){
                low = mid+1;
            }else{
                high = mid-1;
            }
        } return {first,last};
    }
};
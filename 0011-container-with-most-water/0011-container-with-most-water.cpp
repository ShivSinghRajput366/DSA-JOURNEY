class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int st =0;
        int ed = n-1;
        int vol = 0;
        while(st<ed){
            int area = min(height[st],height[ed])*(ed-st);
           vol = max(area,vol);
           if(height[st]<=height[ed]){
            st++;
           }else{ 
            ed--;
           }
        } return vol;
    }
};
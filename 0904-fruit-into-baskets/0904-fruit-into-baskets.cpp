class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>mp;
        int st=0,ed=0;
        int n = fruits.size();
        int maxi = 0;
        while(ed<n){

             mp[fruits[ed]]++;  //ham sirf do tarah ke hi frruits collect kar sakte hai toh ham sabki freq count karenge
             if(mp.size()>2){ //jaise hi freq 2 se jada hui
                while(mp.size()>2){
                    mp[fruits[st]]--; //st badhao tab tak jab tak ek element puri tarah bahar na nikal na jaye 
                if(mp[fruits[st]]==0){
                    mp.erase(fruits[st]); //fir uss element ko puri tarahh eras kar do 
                }
                     st++;
                }
                   
                }
              maxi = max(maxi , ed-st+1); //maxi ka count lete jao
             ed++; }
         return maxi;
    }
};
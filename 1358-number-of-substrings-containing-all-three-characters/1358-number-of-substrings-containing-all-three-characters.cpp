class Solution {
public:
    int numberOfSubstrings(string s) {
        unordered_map<int,int>mp;
        int st = 0;
        int ed =0 ;
        int n = s.size();
        int count = 0 ;

        while(ed<n){
            mp[s[ed]]++;  //expand window
            while(mp['a']!=0 && mp['b']!=0 && mp['c']!=0){ //until all abc are in 
                count+= n-ed; //ek baar tino aage gaye toh st se le ke ed se n tak ke sare valid substring honge to add to count  
                mp[s[st]]--; //remove that element 
                st++; //shrink window until window valid 
            }
            ed++; //expand window
        } return count;
    }
};
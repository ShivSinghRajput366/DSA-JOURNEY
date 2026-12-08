class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n =  nums.size();
        unordered_map<int,int>mp;

        for(int i=0; i<n; i++){
            mp[nums[i]]++;
        }
       vector<pair<int,int>> v(mp.begin(), mp.end());  //map ko vector m copy 

        sort(v.begin(), v.end(), [](auto &a, auto &b) {  //aab vector ko sort frequency decreasing ke according 
            return a.second > b.second;   
        });

        vector<int>ans;
        for(int i=0; i<k; i++){  //ab top k ka first element print
            ans.push_back(v[i].first);
        }
      return ans;
        
    }
};
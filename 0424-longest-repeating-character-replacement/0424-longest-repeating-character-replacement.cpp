class Solution {
public:
    int characterReplacement(string s, int k) {
         int n = s.size();
         int st =0;
         int ed = 0;
         int freq[26] = {0};
         int maxfreq = 0;
         int maxsize = 0;
         while(ed<n){
           freq[s[ed] - 'A']++;
            maxfreq = max(maxfreq, freq[s[ed] - 'A']);
           
            while(ed-st+1 - maxfreq > k){
                freq[s[st] - 'A']--;
                st++;
            } maxsize = max(maxsize , ed-st+1);
             ed++;
         }
       return maxsize;
    }
};
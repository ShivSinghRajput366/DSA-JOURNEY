class Solution {
public:
    int characterReplacement(string s, int k) {
         int n = s.size();
         int st =0;
         int ed = 0;        //ek window bana 
         int freq[26] = {0};
         int maxfreq = 0;
         int maxsize = 0;
         while(ed<n){
           freq[s[ed] - 'A']++;    //uss window me highest freq kiski hai 
            maxfreq = max(maxfreq, freq[s[ed] - 'A']); //kyu ki ham highest freq wake element ke alawa sab ko change karenge 
           
            while(ed-st+1 - maxfreq > k){  //agar max freq ke alawa jo element hai wo ke se jada hai toh 
                freq[s[st] - 'A']--;   // window chota karo jab tab fix na ho..
                st++;
            } maxsize = max(maxsize , ed-st+1); //ab new window or uska size nikalte raho mast 
             ed++;
         }
       return maxsize;
    }   
};

class Solution {
public:
    string minWindow(string s, string t) {

        unordered_map<char,int> mp;
        unordered_map<char,int> mpp;

        int n = s.size();
        int m = t.size();

        if(n < m) return "";

        for(int i=0; i<m; i++) {
            mp[t[i]]++;
        }

        int st = 0, ed = 0;
        int mini = INT_MAX;
        int start = 0;

        while(ed < n) {

            mpp[s[ed]]++;

            bool status = true;

            for(auto x : mp) {
                if(mpp[x.first] < x.second) {
                    status = false;
                    break;
                }
            }

            while(status) {

                mini = min(mini, ed-st+1);
                
                if(ed-st+1 == mini) {
                    start = st;
                }

                mpp[s[st]]--;
                st++;

                status = true;

                for(auto x : mp) {
                    if(mpp[x.first] < x.second) {
                        status = false;
                        break;
                    }
                }
            }

            ed++;
        }

        if(mini == INT_MAX) return "";

        return s.substr(start, mini);
    }
};

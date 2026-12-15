class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(int i=0; i<s.size(); i++){
            if(s[i]=='(' || s[i]=='[' || s[i]=='{'){  //sare open wale ko stack me dal de
                st.push(s[i]);
            }else{
                if(st.empty()) return false; //agar stack empty hai or close mil gaya matlab problem hai 
             if(st.top()=='(' && s[i]==')'){  //agar top pe open hai tai toh uska close bhi milega 
               st.pop();
            }
            else if(st.top()=='[' && s[i]==']'){
               st.pop();
            }
            else if(st.top()=='{' && s[i]=='}'){
               st.pop();
            } else {
                return false;
            }
        } 
    } return st.empty(); //end me stack empty hona cahiye 
    }
};
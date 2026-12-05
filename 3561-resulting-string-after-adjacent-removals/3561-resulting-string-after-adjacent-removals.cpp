class Solution {
public:
    string resultingString(string s) {
        stack<char>st;

        for(auto x:s){
            if(!st.empty()){
                if((x-'a')%26==((st.top()-'a'+27)%26 ) || (x-'a')%26==((st.top()-'a'+25)%26 )){
                    st.pop();
                }
                else{
                    st.push(x);
                }
            }
            
            else{
                st.push(x);
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
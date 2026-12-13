class Solution {
public:
    string replaceDigits(string s) {
        if(s.size()<=1){
            return s;
        }
        for(int i=0;i<s.size();i++){
            if(i%2==1){
                char x=s[i];
                s[i]=s[i-1]+x-'0';
            }

        }
        return s;
    }
};
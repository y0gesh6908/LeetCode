class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int a=0;
        int b=0;
        int n=s.size();

        for(auto x:t){
            if(x==s[a]){
                a++;
            }
            a=max(a,b+1);
            if(x==s[b]){
                b++;
            }
            if(a==n){
                return true;
            }
        }

        return false;
    }
};
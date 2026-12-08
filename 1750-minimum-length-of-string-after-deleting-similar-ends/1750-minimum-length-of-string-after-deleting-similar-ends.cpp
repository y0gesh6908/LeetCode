class Solution {
public:
    int minimumLength(string s) {
        int i=0;
        int j=s.size()-1;
        int n=s.size();
        while(i<=j){
            if(s[i]!=s[j]){
                return j-i+1;
            }
            else if(i==j){
                return 1;
            }
            else{
                while(s[i]==s[i+1]){
                    i++;
                    if(i==n-1){
                        return 0;
                    }
                }
                while(s[j]==s[j-1]){
                    j--;
                    if(j==0){
                        return 0;
                    }
                }
            }
            i++;
            j--;
        }
        return 0;
    }
};
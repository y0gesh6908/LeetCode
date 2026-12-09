class Solution {
public:
    char find(vector<char>&x,char y){
        for(auto i:x){
            if(i==y){
                return i;
            }
        }
        return '.';
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,vector<char>>mp;
        for(auto x:mappings){
            mp[x[0]].push_back(x[1]);
        }

        int n=sub.size();
        for(int i=0;i<=s.size()-n;i++){
            int check=0;
            int k=0;
            for(int j=i;j<i+n;j++){
                if(s[j]==sub[k]){
                    check++;
                    k++;
                }
                else if(find(mp[sub[k]],s[j])==s[j]){
                    check++;
                    k++;
                }
                else{
                    break;
                }
            }
            if(check==n){
                return true;
            }
        }

        return false;
    }
};
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(auto x:s){
            mp[x]++;
        }
        int n=s.size();
        vector<int>temp;
        for(auto x:mp){
            temp.push_back(x.second);
        }
        sort(temp.begin(),temp.end());

        int y=temp.size()-k;
        if(y<=0){
            return 0;
        }
        int i=0;
        int ans=0;
        while(y--){
            ans+=temp[i];
            i++;
        }
        return ans;
    }
};
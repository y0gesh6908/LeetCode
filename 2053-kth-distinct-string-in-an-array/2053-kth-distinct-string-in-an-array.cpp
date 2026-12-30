class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto x:arr){
            mp[x]++;
        }
        int i=0;
        for(auto x:arr){
            if(mp[x]==1){
                i++;
            }
            if(i==k){
                return x; 
            }
        }
        return "";
    }
};
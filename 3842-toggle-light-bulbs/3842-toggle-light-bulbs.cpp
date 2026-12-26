class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        vector<int>temp(100,0);
        for(auto x:bulbs){
            temp[x-1]++;
        }

        for(int i=0;i<temp.size();i++){
            if(temp[i]%2==1){
                ans.push_back(i+1);
            }
        }
        return ans;
        
    }
};
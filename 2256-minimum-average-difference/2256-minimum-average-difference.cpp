class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long int sum=0;
        int n=nums.size();
        for(auto x:nums){
            sum+=x;
        }
        long long int y=0;
        vector<long long int>temp;
        for(int i=0;i<nums.size()-1;i++){
            y+=nums[i];

            temp.push_back(abs(y/(i+1) - (sum-y)/(n-i-1)));
        }
        temp.push_back(sum/n);
        int ans=INT_MAX;
        int min=INT_MAX;
        for(int i=n-1;i>=0;i--){
            if(temp[i]<=min){
                min=temp[i];
                ans=i;
            }
        }
        return ans;
    }
};
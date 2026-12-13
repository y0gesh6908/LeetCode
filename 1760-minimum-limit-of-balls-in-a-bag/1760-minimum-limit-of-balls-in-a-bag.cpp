class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int start=1;
        int end=*max_element(nums.begin(), nums.end());
        int minpen=end;
        while(start<=end){
            int penalty=start+(end-start)/2;
            if(isok(nums,maxOperations,penalty)){
                minpen=penalty;
                end=penalty-1;
            }
            else{
                start=penalty+1;
            }
        }
        return minpen;
    }
    bool isok(vector<int>&nums,int maxOp,int penalty){
        long long int requiredop=0;
        for(int n:nums){
            int x=n/penalty;

            if(n%penalty==0){
                x--;
                
            }
            requiredop+=x;
        }
        return requiredop<=maxOp;
    }
};
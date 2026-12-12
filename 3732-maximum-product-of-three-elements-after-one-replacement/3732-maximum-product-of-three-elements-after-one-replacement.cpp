class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a=0;
        long long b=0;

        for(int x:nums){
            x=abs(x);
            if(x>a){
                b=a;
                a=x;
            }
            else if(x>b){
                b=x;
            }
        }
        return a*b*100000;
    }
};
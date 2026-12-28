class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int lp=max(0,i-lights[i]);
                int rp=min(n,i+lights[i]+1);
                diff[lp]++;
                diff[rp]--;
            }
            
        }

        for(int i=1;i<n;i++){
            diff[i]+=diff[i-1];
        }

        int cnt=0;
        int i =0;
        while(i<n){
            if(diff[i]>0){
                i++;
            }
            else{
                cnt+=1;
                i=min(n,i+3);
            }
        }
        return cnt;
    }
};
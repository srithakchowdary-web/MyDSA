class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        //based on hints 
        int ans =INT_MAX,i,n,m, l= INT_MAX, w = INT_MAX;
        n = waterDuration.size();
        m = landDuration.size();
        for(i=0;i<m;++i){
            int finishTimel = landStartTime[i]+landDuration[i];
            l = min(l,finishTimel);
        }
        for(i=0;i<n;++i){
            int finishTimew = waterStartTime[i]+waterDuration[i];
            w = min(w,finishTimew);
        }
        for(i=0;i<n;++i){
                if(waterStartTime[i] <= l){
                    int finishTimew = l+waterDuration[i];
                    ans = min(ans,finishTimew);
                }
                else ans = min(ans, waterStartTime[i] + waterDuration[i]);

     
        }
        for(i=0;i<m;++i){
            if(landStartTime[i] <= w){
                    int finishTime = w+landDuration[i];
                    ans = min(ans,finishTime);
                }
            else ans = min(ans, landStartTime[i] + landDuration[i]);
        }
        return ans;
    }
};
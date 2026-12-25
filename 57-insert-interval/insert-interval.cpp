class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        int i, n = intervals.size(),j=0;
        if(n==0){
            ans.push_back(newInterval);
            return ans;
        }
        bool insert = false;
        if(newInterval[0] <= intervals[0][0]){
            if(newInterval[1] >= intervals[0][0]) ans.push_back({newInterval[0], max(newInterval[1],intervals[0][1])});
            else {
                ans.push_back({newInterval[0], newInterval[1]});
                ans.push_back({intervals[0][0], intervals[0][1]});
                j = 1;
            }
            for(i=1;i<n;++i){
                if (ans[j][1] >= intervals[i][0]) {
                    ans[j][1] = max(ans[j][1], intervals[i][1]);
                }
                else {
                    ans.push_back({intervals[i][0], intervals[i][1]});
                    j = j+1;
                }
            }
        }
        else {
            ans.push_back({intervals[0][0],  intervals[0][1]});
            for(i=1;i<n;++i){
                if(!insert && ans[j][1] >= newInterval[0]) {
                    ans[j][0] = min(ans[j][0], newInterval[0]);
                    ans[j][1] = max(ans[j][1], newInterval[1]);
                    insert = true;
                }
                else if(!insert && ans[j][1] < newInterval[0] && intervals[i][0] > newInterval[1]) {
                    ans.push_back(newInterval);
                    j++;
                    insert = true;
                }
                if(ans[j][1] >= intervals[i][0])  ans[j][1] = max(ans[j][1], intervals[i][1]);
                else{
                    ans.push_back({intervals[i][0],  intervals[i][1]});
                    j = j+1;
                }
                if (!insert && ans[j][0] <= newInterval[1] && ans[j][1] >= newInterval[0]) {
                    ans[j][0] = min(ans[j][0], newInterval[0]);
                    ans[j][1] = max(ans[j][1], newInterval[1]);
                    insert = true;
                }
            }
            if (!insert) {
                if (ans[j][1] >= newInterval[0]) {          // overlaps the last interval
                    ans[j][0] = min(ans[j][0], newInterval[0]);
                    ans[j][1] = max(ans[j][1], newInterval[1]);
                }
                else ans.push_back(newInterval);
            }
        }
        return ans;
        
    }
};
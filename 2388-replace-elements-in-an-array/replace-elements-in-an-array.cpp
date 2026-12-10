class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int i, n=nums.size(), m= operations.size();
        for(i=0;i<n;++i){
            mp[nums[i]] = i;
        }

        for(i=0;i<m;++i){
            if(mp.find(operations[i][0]) != mp.end()){
                int pos = mp[operations[i][0]];
                nums[pos] = operations[i][1];
                mp.erase(operations[i][0]);
                mp[operations[i][1]] = pos;
            }
            //else mp[operations[i][0]] = operations[i][1];
        }
         
        return nums;
    }
};
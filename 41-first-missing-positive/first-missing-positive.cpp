class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int i=1, idx=0;
        int n= nums.size();
        sort(nums.begin(), nums.end());
        while(i <= n  && idx < n){
            if(nums[idx] > i) return i;
            else if(nums[idx] < i) {
                ++idx;
                continue;
            }
            else {
                ++idx;
                ++i;
            }
        }
        return i;
    }
};
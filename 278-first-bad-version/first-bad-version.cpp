// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left=1, rt = n;
        int ans;
        while(left <= rt){
            int mid = left + (rt-left) / 2;
            if(isBadVersion(mid)){
                ans = mid;
                rt=mid-1;
                continue;
            }
            else{
                left = mid+1;
                continue;
            }
        }
        return ans;
    }
};
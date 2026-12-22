class Solution {
public:
    int minDeletion(string s, int k) {
        int i, n=s.size();
        int ans =0;
        unordered_map<char, int> mp;
        for(i=0;i<n;++i){
            mp[s[i]]++ ;
        }
        if(mp.size() <= k) return 0;
        int m = mp.size();
        vector<int> freq;
        for(auto x : mp){
            freq.push_back(x.second);
        }
        sort(freq.begin(), freq.end());
        for(i=0; i< m-k; ++i){
            ans += freq[i];
        }
        return ans;
    }
};
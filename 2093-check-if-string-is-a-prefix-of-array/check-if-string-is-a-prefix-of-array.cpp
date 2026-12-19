class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        // one way to use 2 pointers and matching s with the array -- too complex comapred to teh 2nd approah
        /// pre calc all the possible prefixes and then match those with s
        int i,j, n= words.size();
        string curr;
        for(i=0;i<n;++i){
            curr += words[i];
            if(curr == s) return true;
        }
        return false;
    }
};
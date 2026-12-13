class Solution {
public:
    string replaceDigits(string s) {
        int i=0, n=s.size();
        while(i < n){
            char c = s[i];
            ++i;
            int num = s[i]-'0';
            s[i] = s[i-1]+num;
            ++i;
        }
        return s;
    }
};
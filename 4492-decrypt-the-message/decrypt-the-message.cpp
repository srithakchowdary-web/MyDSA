class Solution {
public:
    string decryptMessage(string s) {
        string sub;
        string ans;
        int i=0, n=s.size();
        while(i < n){
            if(isalpha(s[i]) )  {
                sub.push_back(s[i]);
                ++i;
                continue;
            }
            else if(s[i] == '#'){
                ++i;
                int num=0;
                while(i < n && s[i] >= '0'  && s[i] <= '9'){
                    num = num*10+ (s[i]-'0') ;
                    ++i;
                }
                num = num%26 ;
                for(int j=0;j<sub.size();++j){
                    int curr = sub[j]- 'a';
                    int v = curr - num;
                    if(v >=  0){
                        sub[j] = sub[j]-num;
                    }
                    else {
                        
                        sub[j] = sub[j] + (26-num);
                    }
                }
                if(!ans.empty()) ans.push_back(' ');
                ans += sub;
                sub.clear();
            }
            else ++i;
        }
        return ans;
    }
};
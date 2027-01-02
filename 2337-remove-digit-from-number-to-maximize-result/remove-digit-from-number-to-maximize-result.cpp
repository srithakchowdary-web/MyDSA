class Solution {
public:
    string removeDigit(string number, char digit) {
        int i, n=number.size();
        int last_occurence=-1;
        //no need to find greatest dif; just know the first pos where s[i+1] > s[i]
        for(i=0;i<n;++i){
            if(number[i] == digit){
                last_occurence = i;
                if(i < n-1  && number[i+1] > number[i]) break;
            }
        }
        
        string s1 = number.substr(0, last_occurence);
        string s2 = number.substr(last_occurence+1, n);
        return s1+s2;
    }
};
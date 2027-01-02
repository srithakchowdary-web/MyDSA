class Solution {
public:
    int secondHighest(string s) {
        int i, n= s.size();
        set<int> st;
        for(char c : s){
            if(isdigit(c)){
                st.insert(c-'0');
            }
        }
        if(st.size() <= 1) return -1;
        auto it = next(st.rbegin(), 1); //pointer at second element from end
        return *it;
    }
};
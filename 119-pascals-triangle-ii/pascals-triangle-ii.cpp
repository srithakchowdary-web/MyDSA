class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> row;
        row.push_back(1);
        if(rowIndex == 0) return row;
        vector<int> nxt_row;
        int i=1, j;
        while(i <= rowIndex){
            nxt_row.push_back(1);
            int m = row.size();
            for(j=1;j<m;++j){
                nxt_row.push_back(row[j]+row[j-1]);
            }
            nxt_row.push_back(1);
            if(i < rowIndex) row = move(nxt_row);
            ++i;
        }
        return nxt_row;
    }
};
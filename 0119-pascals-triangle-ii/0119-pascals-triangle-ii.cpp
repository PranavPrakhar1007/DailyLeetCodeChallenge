class Solution {
public:
    vector<int> generate(int rowIndex)
    {
        vector<int> row;
        long long ans = 1;
        row.push_back(ans);
        for(int i=1;i<rowIndex;i++)
        {
            ans = (1LL)*ans*(rowIndex-i)/i;
            row.push_back(ans);
        }
        return row;
    }
    vector<int> getRow(int rowIndex) {
        return generate(rowIndex+1);
    }
};
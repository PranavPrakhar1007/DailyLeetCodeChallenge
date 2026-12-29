class Solution {
public:
    vector<int> rowGenerate(int rowNum)
    {
        vector<int> row ;
        int ans = 1;
        row.push_back(ans);
        for(int i = 1 ; i< rowNum ; i++)
        {
            ans = ans * ( rowNum - i);
            ans = ans/i;
            row.push_back(ans);
        }
        return row;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for(int i = 1; i<=numRows ; i++)
        {
            ans.push_back(rowGenerate(i));
        }
        return ans;
    }
};
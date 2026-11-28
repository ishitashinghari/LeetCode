class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        unordered_map<string,int> mp;
        int n=grid.size();
        int m=grid[0].size();
        for(int i=0;i<n;i++){
            string t="";
            for(int j=0;j<m;j++){
                t=t+to_string(grid[i][j])+"#";
            }
            mp[t]++;
        }
        int c=0;
        for(int i=0;i<n;i++){
            string t="";
            for(int j=0;j<m;j++){
                t=t+to_string(grid[j][i])+"#";
            }
            c+=mp[t];
        }
        return c;
    }
};
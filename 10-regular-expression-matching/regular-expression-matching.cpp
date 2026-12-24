class Solution {
public:
    bool f(string& s,string& p, vector<vector<int>>& dp,int i,int j){
        if(i<0 && j<0) return true;
        else if(i>=0 && j<0)
        return false;
        else if(i<0 && j>=0)
        {
            if(j>=1 && p[j]=='*')
            return f(s,p,dp,i,j-2);
            return false;
        }
        else if(dp[i][j]!=-1) return dp[i][j];
        else if(s[i]==p[j] || p[j]=='.')
        dp[i][j]=f(s,p,dp,i-1,j-1);
        else if(p[j]=='*')
        {
            if(s[i]==p[j-1] || p[j-1]=='.')
            dp[i][j]=f(s,p,dp,i-1,j) || f(s,p,dp,i,j-2);
            else
            dp[i][j]=f(s,p,dp,i,j-2);
        }
        else dp[i][j]=false;
        return dp[i][j];
    }

    bool isMatch(string s, string p) {
        int sn=s.size();
        int pn=p.size();
        vector<vector<int>> dp(sn+1,vector<int>(pn+1,0));
        dp[0][0]=1;
        for(int i=1;i<=sn;i++)
        dp[i][0]=0;
        for(int i=2;i<=pn;i++){
            if(p[i-1]=='*')
            dp[0][i]=dp[0][i-2];
        }
        for(int i=1;i<=sn;i++){
            for(int j=1;j<=pn;j++){
                if(s[i-1]==p[j-1] || p[j-1]=='.')
                dp[i][j]=dp[i-1][j-1];
                else if(p[j-1]=='*')
                {
                    if(s[i-1]==p[j-2] || p[j-2]=='.')
                    dp[i][j]=dp[i-1][j] || dp[i][j-2];
                    else
                    dp[i][j]=dp[i][j-2];
                }
            }
        }
        return dp[sn][pn];
    }
};
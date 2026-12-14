class Solution {
public:
    int f(vector<int>& cost,int i,vector<int>& dp){
        if(i==0) return cost[0];
        else if(i==1) return cost[1];
        if(dp[i]!=-1) return dp[i];
        int p=cost[i]+f(cost,i-1,dp);
        int np=cost[i]+f(cost,i-2,dp);
        return dp[i]=min(p,np);   
    }
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size(),-1);
        return min(f(cost,cost.size()-1,dp),f(cost,cost.size()-2,dp));
    }
};
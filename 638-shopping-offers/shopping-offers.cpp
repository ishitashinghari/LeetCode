class Solution {
public:
    int s(vector<int>& price, vector<vector<int>>& special, vector<int>& needs,map<vector<int>,int>& dp){
        if(dp[needs]) return dp[needs];
        int n=price.size();
        int c=0;
        for(int i=0;i<n;i++){
            c+=price[i]*needs[i];
        }
        for(auto &a:special){
            int f=0;
            for(int i=0;i<a.size()-1;i++){
                if(needs[i]<a[i])
                {
                    f=1;
                    break;
                }
            }
            if(!f)
            {
                for(int i=0;i<n;i++)
                needs[i]=needs[i]-a[i];
                int t=a[n]+s(price,special,needs,dp);
                c=min(c,t);
                for(int i=0;i<n;i++)
                needs[i]=needs[i]+a[i];
            }
        }
        return dp[needs]=c;
    }

    int shoppingOffers(vector<int>& price, vector<vector<int>>& special, vector<int>& needs) {
        map<vector<int>,int> dp;
        sort(special.begin(),special.end());
        return s(price,special,needs,dp);
    }
};
class Solution {
public:
    int romanToInt(string s) {
        int prev=0,curr=0,ans=0;
        unordered_map<char,int> mp = {{'I',1},{'V',5},{'X',10},{'L',50},{'C',100},{'D',500},{'M',1000}};
        for(int i=s.length()-1;i>=0;i--){
            curr = mp[s[i]];
            if(curr<prev)
            ans-=curr;
            else
            {
                ans+=curr;
                prev=curr;
            }
        }
        return ans;
    }
};
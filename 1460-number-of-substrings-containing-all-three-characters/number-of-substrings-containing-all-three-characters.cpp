class Solution {
public:
    int numberOfSubstrings(string s) {
        int l=0;
        unordered_map<char,int> mp={{'a',0},{'b',0},{'c',0}};
        int c=0;
        int n=s.size();
        for(int r=0;r<n;r++){
            mp[s[r]]++;
            while(mp['a']>0 && mp['b']>0 && mp['c']>0){
                c=c+n-r;
                mp[s[l]]--;
                l++;
            }
        }
        return c;
    }
};
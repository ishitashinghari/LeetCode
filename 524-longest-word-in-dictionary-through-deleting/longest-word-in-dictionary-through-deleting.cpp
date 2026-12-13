class Solution {
public:
    string findLongestWord(string s, vector<string>& dictionary) {
        sort(dictionary.begin(),dictionary.end());
        string ans="";
        for(string& a:dictionary){
            int i=0,j=0;
            while(i<a.size() && j<s.size()){
                if(a[i]==s[j])
                i++;
                j++;
            }
            if(i==a.size())
            {
                if(i>ans.size())
                ans=a;
            }
        }
        return ans;
    }
};
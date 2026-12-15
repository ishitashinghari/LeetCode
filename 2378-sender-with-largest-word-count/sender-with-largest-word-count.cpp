class Solution {
public:
    string largestWordCount(vector<string>& messages, vector<string>& senders) {
        unordered_map<string,vector<string>> mp;
        string ans;
        int m=0;
        int n=messages.size();
        for(int i=0;i<n;i++)
        mp[senders[i]].push_back(messages[i]);
        for(auto& a:mp){
            string name=a.first;
            vector<string> msg=a.second;
            int c=0;
            for(string& s:msg){
                for(int i=0;i<s.size();i++){
                    if(s[i]==' ')
                    c++;
                }
                c++;
            }
            if(c>m || (c==m && name>ans))
            {
                m=c;
                ans=name;
            }
        }
        return ans;
    }
};
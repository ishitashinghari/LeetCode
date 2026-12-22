struct Node{
    Node* l[2];
    bool contains(int i){
        return (l[i]!=NULL);
    }
    void put(int i,Node* n){
        l[i]=n;
    }
    Node* get(int i){
        return l[i];
    }
};

class Trie{
    Node* rt;
    public:
    Trie(){
        rt=new Node();
    }
    public:
    void insert(int n){
        Node* node =rt;
        for(int i=31;i>=0;i--){
            int b=(n >> i) & 1;
            if(!node->contains(b))
            node->put(b,new Node());
            node=node->get(b);
        }
    }
    public:
    int max(int n){
        Node* node=rt;
        int m=0;
        for(int i=31;i>=0;i--){
            int b=(n >> i) & 1; 
            if(node->contains(!b))
            {
                m=m | (1 << i);
                node=node->get(!b);
            }
            else
            node=node->get(b);
        }
        return m;
    }
};

class Solution {
public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        sort(nums.begin(),nums.end());
        vector<pair<int,pair<int,int>>> oq;
        int n=queries.size();
        for(int i=0;i<n;i++){
            oq.push_back({queries[i][1],{queries[i][0],i}});
        }
        sort(oq.begin(),oq.end());
        vector<int> ans(n,0);
        int i=0;
        int a=nums.size();
        Trie* t=new Trie();
        for(int j=0;j<n;j++){
            int limit=oq[j].first;
            int num=oq[j].second.first;
            int ind=oq[j].second.second;
            while(i<a && nums[i]<=limit){
                t->insert(nums[i]);
                i++;
            }
            if(i==0) ans[ind]=-1;
            else ans[ind]=t->max(num);
        }
        return ans;
    }
};
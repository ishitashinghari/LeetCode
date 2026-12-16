class TrieNode{
public:
    TrieNode* children[26];
    bool isLeaf;
    TrieNode(){
        isLeaf=false;
        for(int i=0;i<26;i++)
        children[i]=NULL;
    }
};

class WordDictionary {
public:
    TrieNode* rt;

    WordDictionary() {
        rt=new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* cur=rt;
        for(char c:word){
            if(!cur->children[c-'a'])
            {
                TrieNode* n=new TrieNode();
                cur->children[c-'a']=n;
            }
            cur=cur->children[c-'a'];
        }
        cur->isLeaf=true;
    }
    
    bool f(TrieNode* rt,string wd,int i){
        if(i==wd.size()) return rt->isLeaf;
        char c=wd[i];
        if(c=='.')
        {
            for(int j=0;j<26;j++){
                if(rt->children[j] && f(rt->children[j],wd,i+1))
                return true;
            }
            return false;
        }
        if(!rt->children[c-'a']) return false;
        return f(rt->children[c-'a'],wd,i+1);
    }

    bool search(string word) {
        return f(rt,word,0);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */
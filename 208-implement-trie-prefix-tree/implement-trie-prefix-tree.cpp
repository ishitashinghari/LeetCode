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

class Trie {
public:
    TrieNode* rt;
    Trie() {
        rt=new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* cur=rt;
        for(char c:word){
            if(!cur->children[c-'a'])
            cur->children[c-'a']=new TrieNode();
            cur=cur->children[c-'a'];
        }
        cur->isLeaf=true;
    }
    
    bool search(string word) {
        TrieNode* cur=rt;
        for(char c:word){
            if(!cur->children[c-'a'])
            return false;
            cur=cur->children[c-'a'];
        }
        return cur->isLeaf;
    }
    
    bool startsWith(string prefix) {
        TrieNode* cur=rt;
        for(char c:prefix){
            if(!cur->children[c-'a'])
            return false;
            cur=cur->children[c-'a'];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
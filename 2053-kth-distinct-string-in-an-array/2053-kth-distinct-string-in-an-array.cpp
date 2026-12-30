// struct Trie for 26 alphabets
const int N=5001;
struct TrieNode{
    TrieNode* nxt[26];
    int cnt=0;
};
TrieNode pool[N];// buffer
int ptr=0;
struct Trie {
    TrieNode* root;// root Node
    TrieNode* newNode() {// add a new Node
        TrieNode* node=&pool[ptr++];
        memset(node->nxt, 0, sizeof(node->nxt));
        node->cnt=0;
        return node;
    }

    Trie() {// constructor
        ptr=0; // Reset pool counter
        root=newNode();
    }
    void insert(string_view s) {
        TrieNode* Node=root;
        for(char c: s){
            int i=c-'a';
            if (Node->nxt[i]==NULL) Node->nxt[i]=newNode();
            Node=Node->nxt[i];
        }
        Node->cnt++;
    }
    bool findcnt1(string_view s) {
        TrieNode* Node=root;
        for(char c: s){
            int i=c-'a';
            if (Node->nxt[i]==NULL) return 0;
            Node=Node->nxt[i];
        }
        return Node->cnt==1;
    }
};


class Solution {
public:
    static string kthDistinct(vector<string>& arr, int k) {
        Trie trie;
        for(string_view s: arr)
            trie.insert(s);

        for(string_view s: arr){
            if (trie.findcnt1(s)==1) k--;
            if (k==0)  return string(s);
        }
        return "";  
    }
};

auto init = []() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 'c';
}();
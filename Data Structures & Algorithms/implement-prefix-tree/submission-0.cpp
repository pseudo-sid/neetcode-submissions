class Node{
    public:
        unordered_map<char, Node*> children;
        bool isWord;

        Node(){
            this->isWord = false;
        }
};

class PrefixTree {
    Node* root;
public:
    PrefixTree() {
        this->root = new Node();
    }
    
    void insert(string word) {
        if(word == ""){
            root->isWord = true;
            return;
        }
        
        Node* curr = root;
        for(int i = 0; i < word.length(); i++){
            if(not curr->children.count(word[i]))
                curr->children[word[i]] = new Node();
            curr = curr->children[word[i]];
        }
        curr->isWord = true;
    }
    
    bool search(string word, bool searchPrefix = false) {
        Node* curr = root;
        for(int i = 0; i < word.length(); i++){
            if(not curr->children.count(word[i]))
                return false;
            curr = curr->children[word[i]];
        }
        
        return searchPrefix or curr->isWord;
    }
    
    bool startsWith(string prefix) {
        return search(prefix, true);
    }
};

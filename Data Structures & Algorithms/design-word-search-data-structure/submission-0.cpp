class TrieNode{
    public:
        bool isWord;
        unordered_map<char, TrieNode*> children;

        TrieNode(){
            isWord = false;
        }
};

class WordDictionary {
    TrieNode* root;
public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* curr = root;
        for(int i = 0; i < word.length(); i++){
            if(not curr->children.count(word[i]))
                curr->children[word[i]] = new TrieNode();

            curr = curr->children[word[i]];
        }
        curr->isWord = true;
    }
    
    bool search(string word) {
        queue<pair<TrieNode*, int>> bfsQueue;
        if(word.length() == 0 and root->isWord) return true;
        bfsQueue.push({root, 0});

        while(not bfsQueue.empty()){
            auto [curr, idx] = bfsQueue.front();
            bfsQueue.pop();

            vector<char> potentialChars;
            if(word[idx] == '.'){
                for(char c = 'a'; c <= 'z'; c++)
                    potentialChars.push_back(c);
            }
            else{
                potentialChars = {word[idx]};
            }

            for(char c: potentialChars){
                if(curr->children.count(c)){
                    TrieNode* next = curr->children[c];
                    if(idx + 1 == word.length()){
                        if(next->isWord)
                            return true;
                    }
                    else{
                        bfsQueue.push({next, idx+1});
                    }
                }
            }
        }

        return false;
        
    }
};

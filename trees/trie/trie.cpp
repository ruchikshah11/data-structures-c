#include <iostream>
#include <string>
using namespace std;

struct TrieNode {
    TrieNode* children[26];
    bool isEndOfWord;

    TrieNode() : isEndOfWord(false) {
        for (int i = 0; i < 26; i++) children[i] = NULL;
    }
};

class Trie {
    TrieNode* root;

public:
    Trie() { root = new TrieNode(); }

    void insert(const string& word) {
        TrieNode* curr = root;
        for (size_t i = 0; i < word.size(); i++) {
            int idx = word[i] - 'a';
            if (!curr->children[idx]) curr->children[idx] = new TrieNode();
            curr = curr->children[idx];
        }
        curr->isEndOfWord = true;
    }

    bool search(const string& word) const {
        TrieNode* curr = root;
        for (size_t i = 0; i < word.size(); i++) {
            int idx = word[i] - 'a';
            if (!curr->children[idx]) return false;
            curr = curr->children[idx];
        }
        return curr->isEndOfWord;
    }

    bool startsWith(const string& prefix) const {
        TrieNode* curr = root;
        for (size_t i = 0; i < prefix.size(); i++) {
            int idx = prefix[i] - 'a';
            if (!curr->children[idx]) return false;
            curr = curr->children[idx];
        }
        return true;
    }
};

int main() {
    Trie trie;
    trie.insert("apple");
    trie.insert("app");
    trie.insert("bat");

    cout << "Search 'app':     " << (trie.search("app") ? "Found" : "Not Found") << "\n";
    cout << "Search 'apply':   " << (trie.search("apply") ? "Found" : "Not Found") << "\n";
    cout << "Prefix 'ap':      " << (trie.startsWith("ap") ? "Yes" : "No") << "\n";
    return 0;
}

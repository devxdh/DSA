#include <string>
using namespace std;

struct TrieNode {
    TrieNode *children[26] = {nullptr};
    bool isEnd = false;
};

class WordDictionary {
  private:
    TrieNode *root;

    bool dfs(const string &word, int index, TrieNode *node) {
        if (!node) {
            return false;
        }

        if (index == word.size()) {
            return node->isEnd;
        }

        char c = word[index];

        if (c == '.') {
            for (int i = 0; i < 26; i++) {
                if (node->children[i] &&
                    dfs(word, index + 1, node->children[i])) {
                    return true;
                }
            }
            return false;

        } else {
            int idx = c - 'a';
            return dfs(word, index + 1, node->children[idx]);
        }
    }

  public:
    WordDictionary() {
        root = new TrieNode();
    }

    void addWord(string word) {
        TrieNode *curr = root;
        for (auto c : word) {
            int idx = c - 'a';
            if (c == '.') {
            }
            if (!curr->children[idx]) {
                curr->children[idx] = new TrieNode();
            };
            curr = curr->children[idx];
        }

        curr->isEnd = true;
    }

    bool search(string word) {
        return dfs(word, 0, root);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */

/* 
Trie (Prefix Tree) Implementation
*/

#include <iostream>
using namespace std;

class TrieNode {
public:
    TrieNode* child[26];
    bool end;

    TrieNode() {
        end = false;
        for (int i = 0; i < 26; i++)
            child[i] = NULL;
    }
};

class Trie {
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }

    void insert(string word) {
        TrieNode* cur = root;

        for (char c : word) {
            int idx = c - 'a';

            if (!cur->child[idx])
                cur->child[idx] = new TrieNode();

            cur = cur->child[idx];
        }

        cur->end = true;
    }

    bool search(string word) {
        TrieNode* cur = root;

        for (char c : word) {
            int idx = c - 'a';

            if (!cur->child[idx])
                return false;

            cur = cur->child[idx];
        }

        return cur->end;
    }
};

int main() {
    Trie t;

    int n;
    string s;

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> s;
        t.insert(s);
    }

    cin >> s;

    if (t.search(s))
        cout << "Found";
    else
        cout << "Not Found";

    return 0;
}
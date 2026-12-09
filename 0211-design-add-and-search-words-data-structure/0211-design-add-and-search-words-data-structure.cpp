
class WordDictionary {
public:

    struct Node {
        Node* child[26];
        bool isEnd;

        Node() {
            for(int i = 0; i < 26; i++) {
                child[i] = NULL;
            }
            isEnd = false;
        }
    };

    Node* root;

    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {

        Node* curr = root;

        for(char c : word) {

            int idx = c - 'a';

            if(curr->child[idx] == NULL) {
                curr->child[idx] = new Node();
            }

            curr = curr->child[idx];
        }

        curr->isEnd = true;
    }

    bool dfs(Node* node, string &word, int i) {

        if(i == word.size()) {
            return node->isEnd;
        }

        char c = word[i];

        if(c == '.') {

            for(int j = 0; j < 26; j++) {

                if(node->child[j] != NULL) {

                    if(dfs(node->child[j], word, i + 1)) {
                        return true;
                    }
                }
            }

            return false;
        }

        int idx = c - 'a';

        if(node->child[idx] == NULL) {
            return false;
        }

        return dfs(node->child[idx], word, i + 1);
    }

    bool search(string word) {
        return dfs(root, word, 0);
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
#include <iostream>
#include <sstream>
#include <queue>
#include <string>
using namespace std;

// Definition for a binary tree node
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Codec {
public:
    // --------------------------
    // Serialize: Tree ➜ String
    // --------------------------
    string serialize(TreeNode* root) {
        if (!root) return "";

        string data;
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();

            if (curr == NULL) {
                data += "#,";
            } else {
                data += to_string(curr->val) + ",";
                q.push(curr->left);
                q.push(curr->right);
            }
        }
        return data;
    }

    // --------------------------
    // Deserialize: String ➜ Tree
    // --------------------------
    TreeNode* deserialize(string data) {
        if (data.size() == 0)
            return NULL;

        stringstream s(data);
        string str;
        getline(s, str, ',');

        // First value is root
        TreeNode* root = new TreeNode(stoi(str));
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();

            // Process left child
            if (!getline(s, str, ',')) break;
            if (str == "#") {
                curr->left = NULL;
            } else {
                TreeNode* leftNode = new TreeNode(stoi(str));
                curr->left = leftNode;
                q.push(leftNode);
            }

            // Process right child
            if (!getline(s, str, ',')) break;
            if (str == "#") {
                curr->right = NULL;
            } else {
                TreeNode* rightNode = new TreeNode(stoi(str));
                curr->right = rightNode;
                q.push(rightNode);
            }
        }
        return root;
    }
};

int main() {
    

    // Build sample tree
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(5);

    Codec ser, deser;

    // Serialize tree
    string serialized = ser.serialize(root);
    cout << "Serialized Tree: " << serialized << endl;

    // Deserialize tree
    TreeNode* ans = deser.deserialize(serialized);

    // Print some nodes to verify correctness
    cout << "Deserialized Root: " << ans->val << endl;
    cout << "Left Child: " << (ans->left ? to_string(ans->left->val) : "NULL") << endl;
    cout << "Right Child: " << (ans->right ? to_string(ans->right->val) : "NULL") << endl;

    return 0;
}

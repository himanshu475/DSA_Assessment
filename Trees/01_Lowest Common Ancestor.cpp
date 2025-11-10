#include <iostream>
using namespace std;

// Definition for a binary tree node
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

// Function to find LCA (Lowest Common Ancestor)
TreeNode* lca(TreeNode* root, TreeNode* p, TreeNode* q) {
    // Base case: if root is NULL or equal to p or q, return root
    if (root == NULL || root == p || root == q)
        return root;

    // Recur for left and right subtrees
    TreeNode* left = lca(root->left, p, q);
    TreeNode* right = lca(root->right, p, q);

    // If both left and right are non-null, current node is LCA
    if (left != NULL && right != NULL)
        return root;

    // Otherwise, return whichever side is non-null
    return (left != NULL) ? left : right;
}

int main() {
    

    // Build the binary tree
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(5);
    root->right = new TreeNode(1);
    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);
    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);
    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);

    // Nodes whose LCA we want to find
    TreeNode* p = root->left;             // Node 5
    TreeNode* q = root->left->right->right; // Node 4

    TreeNode* ans = lca(root, p, q);

    cout << "Lowest Common Ancestor of " << p->val << " and " << q->val << " is: " << ans->val << endl;

    return 0;
}

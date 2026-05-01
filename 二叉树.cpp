#include <iostream>
using namespace std;

// 定义二叉树节点结构体
struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

// 创建二叉树的函数
TreeNode *createTree() {
    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    return root;
}
/*
二叉树:
            1
           / \
          2   3
         / \ / \
        4  5 6  7
*/

// 前序遍历二叉树
void preorderTraversal(TreeNode *root) {
    if (root == NULL)
        return;
    cout << root->val << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}
int main() {
    TreeNode* root = createTree();
    
    cout << "\t     1      \n";
    cout << "\t    / \\    \n";
    cout << "\t   2   3    \n";
    cout << "\t  / \\ / \\ \n";
    cout << "\t 4  5 6  7  \n";
    cout << "Preorder traversal: ";
    preorderTraversal(root);
    return 0;
}
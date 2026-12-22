class Solution {
public:
    void help(TreeNode* temp, vector<TreeNode*>& pre) {
        if(temp == nullptr) return;

        pre.push_back(temp);
        help(temp->left, pre);
        help(temp->right, pre);
    }

    void flatten(TreeNode* root) {
        if(root == nullptr) return;

        vector<TreeNode*> pre;
        help(root, pre);

        for(int i = 0; i < pre.size() - 1; i++) {
            pre[i]->left = nullptr;
            pre[i]->right = pre[i + 1];
        }

        pre.back()->left = nullptr;
        pre.back()->right = nullptr;
    }
};

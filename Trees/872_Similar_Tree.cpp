
class Solution {
public:
    void findLeaves(TreeNode* root, vector<int>& ans) {
        if (root == NULL) return;

        if (root->left == NULL && root->right == NULL) {
            ans.push_back(root->val);
            return;
        }

        findLeaves(root->left, ans);
        findLeaves(root->right, ans);
    }

    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> ans1, ans2;

        findLeaves(root1, ans1);
        findLeaves(root2, ans2);

        return ans1 == ans2;
    }
};

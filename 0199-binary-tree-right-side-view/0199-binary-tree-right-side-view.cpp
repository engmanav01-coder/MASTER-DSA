class Solution {
public:

    void rit(TreeNode* root, vector<int>& ans, int level) {

        if(root == nullptr) {
            return;
        }

        if(level == ans.size()) {
            ans.push_back(root->val);
        }

        rit(root->right, ans, level + 1);
        rit(root->left, ans, level + 1);
    }

    vector<int> rightSideView(TreeNode* root) {

        vector<int> ans;

        rit(root, ans, 0);

        return ans;
    }
};
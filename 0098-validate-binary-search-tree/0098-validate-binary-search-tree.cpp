/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isValidBST(TreeNode* root) {
        vector<int >ans;
        bst(root,ans);
        for( int i = 1 ; i< ans.size();i++)
        {
            if(ans[i]<=ans[i-1]){
                return false;
            }
        }
        return true;
        
    }
    void bst(TreeNode * root , vector<int > &ans){
        if(!root ){
            return ;
        }

        bst(root ->left, ans);
        ans.push_back(root -> val);
        bst(root -> right , ans);
        // return ans;
    }
};
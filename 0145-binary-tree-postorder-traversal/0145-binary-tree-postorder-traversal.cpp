// /**
//  * Definition for a binary tree node.
//  * struct TreeNode {
//  *     int val;
//  *     TreeNode *left;
//  *     TreeNode *right;
//  *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//  * };
//  */
// class Solution {
// public:
//     // vector<int> bul( TreeNode * root ){
//     //     if(TreeNode == nullptr){
//     //         return nullptr;
//     //     }
//     //     queue<Node* >q;
//     //     vector<int>ans;
//     //     q.push(root)
//     //     while(!q.empty())
        
//     //     {
//     //         int n = q.size();
//     //         TreeNode * cur = q.front();
//     //         q.pop();
//     //         ans.push_back(cur->data);
//     //         // if(cur-> left){
//     //         //     q.push(cur-> left);
//     //         // }
//     //         // if(cur-> right){
//     //         //     q.push(cur-> right);
//     //         // }
//     //         for(int i = 0 ; i< n; i++){
//     //             if(cur-> left){
//     //             q.push(cur-> left);
//     //         }
//     //         if(cur-> right){
//     //             q.push(cur-> right);
//     //         }
//     //         }
//     //         return ans;
//     //     }
//     // }
//     void solve(TreeNode * root , vector<int>b){
//         // vector<int>b;        if(root ==nullptr){            return b;            // postorderTraversal        }        // vector<int>b;        postorderTraversal(root-> left);        postorderTraversal(root-> right);        b.push_back(root->val);        return b;    }
//         // vector<int>b;
//         if(root ==nullptr){
//             return ;
            
//         }
        
//         postorderTraversal(root-> left);
//         postorderTraversal(root-> right);
//         b.push_back(root->val);
//         // return b;


//     }

//     vector<int> postorderTraversal(TreeNode* root) {
//         vector<int>b;
//         // if(root ==nullptr){
//         //     return b;
            
//         // }
        
//         // postorderTraversal(root-> left);
//         // postorderTraversal(root-> right);
//         // b.push_back(root->val);
//         solve(root , b);
//         return b;
class Solution {
public:

    void solve(TreeNode* root, vector<int>& b) {
        if(root == nullptr) {
            return;
        }

        solve(root->left, b);
        solve(root->right, b);

        b.push_back(root->val);
    }

    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> b;

        solve(root, b);

        return b;
    }
};

//     }
// };
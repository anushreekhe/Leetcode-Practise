/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool getpath(TreeNode* A, vector<TreeNode*>& arr, int b){
        if(A==NULL) return false;
        arr.push_back(A);
        if(A->val==b) return true;
        if(getpath(A->left,arr,b) || getpath(A->right,arr,b)) return true;
        arr.pop_back();
        return false;
    }
    vector<TreeNode*> solve(TreeNode* A, int b){
        vector<TreeNode*> arr;
        if(A==NULL) return arr;
        getpath(A,arr,b);
        return arr;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> arr1=solve(root,p->val);
        vector<TreeNode*> arr2=solve(root,q->val);
        TreeNode* ans=root;
        int i=0;
        while(i<arr1.size() && i<arr2.size() && arr1[i]==arr2[i]){
            ans=arr1[i];
            i++;
        }
        return ans;
    }
};
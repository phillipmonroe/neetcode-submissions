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

class Solution
{
public:
    int closestValue(TreeNode* root, double target)
    {
        queue<TreeNode*> q;
        q.push(root);

        int closestVal = root->val;

        while(!q.empty())
        {
            TreeNode* node = q.front();
            q.pop();

            double nodeDif = abs(target - node->val);
            double closeDif = abs(target - closestVal);

            if(nodeDif < closeDif)
            {
                closestVal = node->val;
            }
            else if (nodeDif == closeDif)
            {
                closestVal = min(closestVal, node->val);
            }
            
            if(node->left != nullptr)
            {
                q.push(node->left);
            }

            if(node->right != nullptr)
            {
                q.push(node->right);
            }
        }

        return closestVal;
    }
};

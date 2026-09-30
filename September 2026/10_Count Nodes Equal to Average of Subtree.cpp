class Solution {
public:

    void dfs(TreeNode* root, int &sum, int &count, int &ans) {
        if (root == NULL) {
            return;
        }

        int leftSum = 0;
        int leftCount = 0;
        int rightSum = 0;
        int rightCount = 0;

        dfs(root->left, leftSum, leftCount, ans);
        dfs(root->right, rightSum, rightCount, ans);

        sum = root->val + leftSum + rightSum;
        count = 1 + leftCount + rightCount;

        if (root->val == sum / count) {
            ans++;
        }
    }

    int averageOfSubtree(TreeNode* root) {
        int sum = 0;
        int count = 0;
        int ans = 0;
        dfs(root, sum, count, ans);
        return ans;
    }
};
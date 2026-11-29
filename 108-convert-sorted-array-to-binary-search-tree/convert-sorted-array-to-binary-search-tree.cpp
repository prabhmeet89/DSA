class Solution {
public:
    TreeNode* helper(vector<int>& arr,int lo, int hi){
        if(lo>hi) return NULL;
        int mid = lo + (hi-lo)/2;
        TreeNode* temp = new TreeNode(arr[mid]);
        temp->left = helper(arr,lo,mid-1);
        temp->right = helper(arr,mid+1,hi);
        return temp;
    }
    TreeNode* sortedArrayToBST(vector<int>& arr) {
        int n = arr.size();
        return helper(arr,0,n-1);
    }
};
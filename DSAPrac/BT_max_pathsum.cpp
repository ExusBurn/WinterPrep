#include <iostream>
#include <climits>
using namespace std;
struct tree{
    int val;
    tree* left;
    tree* right;
    tree(int x){
        val = x;
        left = nullptr;
        right = nullptr;
    }
};
class solution{
    public:
    int globalmax = INT_MIN;

    int helper(tree* root){
        if(!root) return 0;
        //If not child, see left and right:
        int left = max(0,helper(root->left));
        int right = max(0,helper(root->right));
        int currval = root->val;
        //If Current Node Doesnt Yield Fruit, Return Max of left or right
        globalmax = max(globalmax,left+right+currval);
        return currval + max(left,right); //Return PATH, not globalmax
    }
    int maxPathSum(tree* root){
        int x = helper(root);
        return globalmax;
    }


};
int main(){
    tree* root = new tree(1);
    root->left = new tree(2);
    root->right = new tree(3);
    root->left->left = new tree(4);
    root->left->right = new tree(5);
    solution s;
    cout<<s.maxPathSum(root)<<endl;
    return 0;
}
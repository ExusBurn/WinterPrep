#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
struct tree{
    int val;
    tree* left;
    tree* right;
    tree (int x){
        val = x;
        left = nullptr;
        right = nullptr;
    }
};
class solu{
    public:

    tree* buildTree(vector<int>& preorder, vector<int>& inorder){
        return helper(preorder, inorder, 0, inorder.size()-1);
    }

    private:
    int preIndex = 0;

    tree* helper(vector<int>& preorder, vector<int>& inorder, 
        int inStart, int inEnd){
            if(inStart > inEnd) return nullptr;
            int rootVal = preorder[preIndex++];
            tree* root = new tree(rootVal);
            int rootIdxinord = 0;
            for(int i = inStart; i <= inEnd; i++){
                if(rootVal == inorder[i]){
                rootIdxinord = i;
                break;
                }
            }
            root->left = helper(preorder,inorder,inStart,rootIdxinord-1);
            root->right = helper(preorder,inorder,rootIdxinord+1,inEnd);

            return root;
    }
};

int main(){
    vector<int> preorder = {3, 9, 20, 15, 7};
    vector<int> inorder  = {9, 3, 15, 20, 7};
    solu s;
    tree* root = s.buildTree(preorder, inorder);
    cout << "Tree constructed successfully\n";
    return 0;
}
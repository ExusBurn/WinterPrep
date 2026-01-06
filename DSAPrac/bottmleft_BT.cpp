//Tree Structure:
#include <iostream>
#include <vector>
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
//Class where I will write function myself:
class solu{
    public:
    int bottomLeftVal(tree* root){
        return 0;
    }
    vector<int> bottomView(tree* root){
        return {};
    }
};
//Main for Constructing a tree and calling the function:
int main(){
    //Constructing the tree:
    tree* root = new tree(1);
    root->left = new tree(2);
    root->right = new tree(3);
    root->left->left = new tree(4);
    root->left->right = new tree(5);
    root->left->left->left = new tree(6);

    solu s;
    cout<<s.bottomLeftVal(root)<<endl;
    vector<int> ans = s.bottomView(root);
    for(int x: ans) cout<<x<<" ";
    return 0;
}


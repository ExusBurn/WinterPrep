#include <iostream>
using namespace std;
struct Tree{
    int val;
    Tree* left;
    Tree* right;
    Tree(int x){
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

int tree_height = -1;

void Treeheight(Tree* root, int height){
    if(!root){
        if(tree_height<height){
            tree_height = height;
        }
        return;
    }
    Treeheight(root->left,height+1);
    Treeheight(root->right,height+1);
    return;
}

int diameter = 0;
int height(Tree* root){
    if(!root) return 0;
    int left = height(root->left);
    int right= height(root->right);
    //Update dia at this node:
    diameter = max(diameter, left+right);
    return max(left,right) + 1;
}

int main(){
    Tree* root = new Tree(1);
    root->left = new Tree(2);
    root->right = new Tree(3);
    root->left->left = new Tree(4);
    root->left->right = new Tree(5);
    Treeheight(root,1);
    cout<<tree_height;
    height(root);
    cout<<diameter;
}
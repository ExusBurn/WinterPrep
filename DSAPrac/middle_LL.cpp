struct node{
    int val;
    node* next;
    node(int x){
        val = x;
        next = nullptr;
    }
};
class Solution{
public:
    

};

int main(){
    node* node1 = new node(0);
    node* node2 = new node(1);
    node1->next = node2;
    return 0;
}
#include <iostream>
using namespace std;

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
    node* oddEvenList(node* head){
        if(head == nullptr || head->next == nullptr)return head;
        //Need to split the list into 2 chains:
        node* odd = head;
        node* even = head->next;
        node* evenHead = even;
        //odd & even only are our iterators
        // 1-> 2-> 3-> 4-> 5-> 6
        while(even != nullptr && even->next != nullptr){
            odd->next = even->next; //1->3
            odd = odd->next; //odd is now 3
            even->next = odd->next; //2 -> 4
            even = even->next;
        }
        odd->next = evenHead;
        return head;
    }
};
int main(){
    node* head = new node(1);
    node* curr = head;
    for(int i = 2; i <= 6; i++){
        curr->next = new node(i);
        curr = curr->next;
    }
    Solution sol;
    node* solution = sol.oddEvenList(head);
    curr = head;
    while(curr){
        cout<<curr->val<<" ";
        curr = curr->next;
    }
    return 0;
}
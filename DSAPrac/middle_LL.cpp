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
    node* mid(node* head){
        if(!head) return nullptr;
        node* start = head;
        int count = 0;
        while(start){
            count++;
            start = start->next;
        }
        int midIndex = count/2;
        start = head;
        for(int i = 0; i < midIndex; i++){
            start = start->next;
        }
        return start;
    }   
    void printList(node* head){
        node* ptr = head;
        while(!ptr){
            cout<<ptr->val<<" ";
            ptr = ptr->next;
        }
        cout<<endl;
    }
};

int main(){
    node* head = new node(1);
    node* curr = head;

    for (int i = 2; i <= 6; i++) {
        curr->next = new node(i);
        curr = curr->next;
    }
    Solution sol;
    node* mid = sol.mid(head);
    if(mid){
        cout<<"Middle Node Value: "<<mid->val<<endl;
    }
    return 0;
}
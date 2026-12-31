#include<iostream>
using namespace std;

struct node {
    int data;
    node* next;

    node(int val) {
        data = val;
        next = NULL;
    }
};

int main() {
    node* head = new node(10);
    head->next = new node(20);
    head->next->next = new node(30);
    head->next->next->next = new node(40);
    head->next->next->next->next = new node(50);

    // Create a cycle: 50 points back to 20
    head->next->next->next->next->next = head->next;

    // Write cycle detection logic here
    node* slow = head;
    node* fast = head;
    while(fast!=NULL&& fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
      if(slow==fast){
            cout<<"cycle detected ";
         
            slow=head;
            while(slow != fast) {
        slow = slow->next;
        fast = fast->next;
    }

            cout<<slow->data;
            return 0;

                }

    }
      
                
                    cout<<" no cycle ";
                


    return 0;
}
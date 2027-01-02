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
    head->next = new node(10);
    head->next->next = new node(20);
    head->next->next->next = new node(30);
    head->next->next->next->next = new node(30);
    head->next->next->next->next->next = new node(40);

    node* curr = head;

    // Write your logic here
    while(curr!=NULL && curr->next!=NULL){
        if(curr->data==curr->next->data){
            node* temp=curr->next;
            curr->next=temp->next;
            delete temp;
        }
        else{
            curr=curr->next;
        }
    }
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }

    return 0;
}
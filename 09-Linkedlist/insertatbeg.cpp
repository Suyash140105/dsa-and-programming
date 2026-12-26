#include<iostream>
using namespace std;

struct node {
    int data;
    node* next;
};
int main(){
    node* head=new node{10,NULL};
    head->next=new node{20,NULL};
    head->next->next=new node{30,NULL};
    head->next->next->next=new node{40,NULL};
    node* temp=head;
    node* newnode=new node{5,NULL};
 newnode->next=head;
 head=newnode;
 temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

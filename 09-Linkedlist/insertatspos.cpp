#include<iostream>
using namespace std;
struct node {
    int data;
    node* next;

};
int main(){
    int pos=3;
    node* head=new node{10,NULL};
    head->next=new node{20,NULL};
    head->next->next=new node{30,NULL};
    head->next->next->next=new node{40,NULL};
    node* temp=head;
    node* newnode= new node{25,NULL};
    newnode->next=NULL;
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    newnode->next = temp->next;
temp->next = newnode;
temp=head;

while(temp!=NULL){
    cout<<temp->data<<" ";
     temp = temp->next;
}
}
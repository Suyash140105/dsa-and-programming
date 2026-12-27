#include<iostream>
using namespace std;
struct node{
    int data;
    node* next;
};
int main(){
    node* head=new node{10,NULL};
    head->next=new node{20,NULL};
    head->next->next=new node{30,NULL};
    head->next->next->next=new node{40,NULL};
    node* temp=head;
    node* newnode=new node{50,NULL};
 newnode->next=NULL;

 while(temp->next!=NULL){
    temp=temp->next;

 }
temp->next=newnode;
temp = head;
while(temp!=NULL){
    cout<<temp->data<<" ";
       temp = temp->next;
}
}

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
int target=30;
    while(temp!=NULL&& temp->data!=target){
      
        temp=temp->next;
     
    }
    if(temp!=NULL){
        cout<<"found";
    }
    else{
        cout<<"not found";
    }

}

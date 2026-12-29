#include<iostream>
using namespace std;
struct node{
    int data;
    node* next;
    node* prev;

    node(int val){
        data=val;
        next=NULL;
        prev=NULL;
    }

};
int main(){
    node* head=NULL;
    node* tail=NULL;

    int arr[]={10,20,30,40};
    int n=4;
    for(int i=0;i<n;i++){
        node* newnode=new node(arr[i]);
        
        if(head==NULL){
            head=newnode;
            tail=newnode;
        }
        else{
            tail->next=newnode;
            newnode->prev=tail;
             tail=newnode;
        }
    }
     node* temp = head;
     node* newnode= new node(5);
     newnode->next=head;
    newnode->prev = NULL;

head->prev = newnode;
     head=newnode;
  temp = head;
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}

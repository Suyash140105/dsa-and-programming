//fast and slow pointer 
#include<iostream>
using namespace std ;
struct node{
    int data;
    node* next;
    node(int val){
        data=val;
        next=NULL;
    }
};
int main(){
    node* head=NULL;
    int arr[]={10,20,30,40,50,60};
    int n=6;
    for(int i=0;i<n;i++){
        node* newnode=new node(arr[i]);
         if(head==NULL){
            head=newnode;
        }
        else{
             node* temp = head;

            while(temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newnode;
        

        }
    }
    node* temp=head;
    node* slow=head;
    node* fast=head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
    cout<<slow->data;
    
}
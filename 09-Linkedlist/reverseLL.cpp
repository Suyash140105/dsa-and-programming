#include<iostream>
using namespace std;
struct node{
    int data ;
    node* next;
   

    node(int val){
        data=val;
        next=NULL;
       
    }
};
int main(){
    node* head=NULL;
    int arr[]={10,20,30,40,50};
    int n=5;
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
    node* prev=NULL;
    node*curr=head;
    while(curr!=NULL){
        node* nextnode=curr->next;
        curr->next=prev;
        prev=curr;
        curr=nextnode;

    }
    head=prev;
     node* temp = head;

    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

}
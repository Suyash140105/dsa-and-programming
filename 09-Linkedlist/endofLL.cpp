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

    int n = 2;

    node* slow = head;
    node* fast = head;

    // Step 1: Create a gap of n nodes
    for(int i = 0; i < n; i++) {
        fast = fast->next;
    }

    // Step 2: Handle head deletion
    if(fast == NULL) {
        node* temp = head;
        head = head->next;
        delete temp;
    }
    else {
        // Step 3: Move both pointers together
        while(fast->next != NULL) {
            slow = slow->next;
            fast = fast->next;
        }

        // Step 4: Delete the target node
        node* temp = slow->next;
        slow->next = temp->next;
        delete temp;
    }

    // Step 5: Print updated list
    node* temp = head;

    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
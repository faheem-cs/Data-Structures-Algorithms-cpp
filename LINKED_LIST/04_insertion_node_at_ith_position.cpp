#include<iostream>
using namespace std;
struct node {
	int data;
	node*next;
};
//insertion at specific positioin
void insertion_ith_positioni(node*& head,int value,int pos) {
	node* newnode =new node;
	newnode->data=value;
    if(pos==1){//insertion at start
            newnode->next=head;
            head=newnode;
            return;
        }
    if(pos<1){
        cout<<"invalid position"<<endl;
        delete newnode;
        return;
    }
    	node*temp=head;
	for(int i=1; i<pos-1; i++) {//triversing to the specific position
		if(temp==nullptr) {
			cout<<"invalid position \n";
			delete newnode;
			return;
		}
		temp=temp->next;
	}
	newnode->next=temp->next;//connect newnode to the next exixting node
	temp->next=newnode;//connect previous node to the new node  
	cout<<value <<" inserted at  position "<<pos<<"\n";
}
void display(node *head) {
	cout<<"display \n";
	node*temp=head;
	while(temp!=nullptr) {
		cout<<temp->data<<endl;
		temp=temp->next;
	}
	cout<<"null \n";
}
int main() {
	node* head=new node;
	node* node1=new node;
	node* node2=new node;
	node* node3=new node;
	head->data=10;
	node1->data=20;
	node2->data=30;
	node3->data=40;

	head->next=node1;
	node1->next=node2;
	node2->next=node3;
	node3->next=nullptr;

	display(head);    
	insertion_ith_positioni(head,70,3);
	display(head);
}

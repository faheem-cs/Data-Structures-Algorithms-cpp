#include<iostream>
using namespace std;
struct node {
	int data;
	node*next;
};
//insertion  of node at start
void insertion_start(node*&head,int value) {
	cout<<value<<" inserted at the start \n";
	node*newnode=new node;
	newnode->data=value;
	newnode->next=head;
	head=newnode;
}
//insertion at end
void insertion_end(node*& head,int value) {
	cout<<value<<" inserted at the end \n";
	node*newnode=new node;
	newnode->data=value;
	newnode->next=nullptr;
	node*temp=head;
	while(temp->next!=nullptr) {
		temp=temp->next;
	}
	temp->next=newnode;
}
//insertion at specific positioin
void insertion_ith_positioni(node*& head,int value,int pos) {
	node* newnode =new node;
	newnode->data=value;
	if(pos==1) { //insertion at start
		newnode->next=head;
		head=newnode;
		return;
	}
	if(pos<1) {
		cout<<"invalid position"<<endl;
		delete newnode;
		return;
	}
	node*temp=head;//temprary node for triversing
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
	cout<<"======================="<<endl;
	cout<<"display \n";
	node*temp=head;
	while(temp!=nullptr) {
		cout<<temp->data<<endl;
		temp=temp->next;
	}
	cout<<"null \n";
	cout<<"======================"<<endl;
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

	int choice;
	do {

		cout<<"chose linkdlist operation \n";
		cout<<"1.insert node at start \n";
		cout<<"2.insert node at end \n";
		cout<<"3.insert node at specicic position \n";
		cout<<"4.display linkslist \n";
		cout<<"5.exit"<<endl;
		cin>>choice;
		switch(choice) {
			case 1: {
				int val;
				cout<<"enter the value to insert at start:\n";
				cin>>val;
				insertion_start(head,val);
				break;
			}
			case 2: {
				int val;
				cout<<"enter the value to insert at end:\n";
				cin>>val;
				insertion_end(head,val);
				break;
			}
			case 3: {
				int pos,val;
				cout<<"enter position to insert node:\n";
				cin>>pos;
				cout<<"enter value to insert:\n";
				cin>>val;
				insertion_ith_positioni(head,val,pos);
				break;
			}
			case 4: {
				display(head);
				break;
			}
			case 5: {
				cout<<"program ended \n";
				break;
			}
			default:
				cout<<"invalid choide \n";
		}
	} while(choice!=5);
}




















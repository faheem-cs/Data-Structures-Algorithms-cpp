#include<iostream>
using namespace std;
struct node {
	int data;
	node*next;
};
//insertion at end
void insertion_end(node*& head,int value) {
	cout<<value<<" inserted at the end \n";
	node*newnode=new node;
	newnode->data=value;
	newnode->next=nullptr;
	node*temp=head;
	while(temp->next!=nullptr) {
		temp=temp->next;//triversing the last node
	}
	temp->next=newnode;//new node is inserted at the end 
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
	insertion_end(head,50);
	display(head);
}

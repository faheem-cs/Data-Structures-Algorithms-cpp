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

void display(node *head) {
	node*temp=head;
	while(temp!=nullptr) {
		cout<<temp->data<<endl;
		temp=temp->next;
	}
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


	insertion_start(head,60);
	display(head);
}


#include<iostream>
using namespace std;
struct node {
	int data ;
	node *next;
};
int main() {

	node* head=new node;
	node * second=new node;
	head->data=20;
	second->data=30;
	head->next=second;
	second->next=nullptr;

	node * newnode=new node;
	newnode->data=10;
	newnode->next=head;
	head=newnode;
	node *temp=new node;
	temp=head;
	while(temp!=nullptr){
		cout<<temp->data<<endl;
		temp=temp->next;
	}
}
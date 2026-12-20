#include<iostream>
using namespace std;
struct node{
	int data;
	node*next;
};
int main(){
	node*head=new node;
	node*second=new node;
	head->data=10;
	second->data=20;
	head->next=second;
	second->next=nullptr;
	node* newnode=new node;
	newnode->data=30;
	newnode->next=nullptr;
	node *temp=new node;
	temp=head;
	while(temp->next!=nullptr){
		temp=temp->next;
	}
	temp->next=newnode;
	temp=head;
	while(temp!=nullptr){
		cout<<temp->data<<endl;
		temp=temp->next;
	}
}
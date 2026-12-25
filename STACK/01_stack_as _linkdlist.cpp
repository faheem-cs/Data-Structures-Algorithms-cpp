#include<iostream>
using namespace std;
struct node {
	int data;
	node*next;
};
node * top=nullptr;
void push(int x) {
	node  * newnode=new node();
	newnode->data=x;
	newnode->next=top;
	top=newnode;
	cout<<x<<" pushed into the stack \n";
}
void pop() {
	if(top == nullptr) {
		cout<<"Stack is underflow  \n ";
	} else {

		cout<<top->data<<" poped \n";
		node * temp=top;
		top=top->next;//moving top down the stack
		delete temp;
	}
}
void display() {
		if(top==nullptr){
			cout<<"\n stack is underflow \n";
		}
		else
		{
			cout<<"stack \n";
			node*temp=top;
			while(temp!=nullptr){
				cout<<temp->data<<endl;
				temp=temp->next;
			}
		}
}
void display_top(){
	cout<<"top: "<<top->data<<endl;
}
int main(){
	cout<<"chose operatioin \n";
	int choice;
	do{
		
		cout<<"1. push \n";
		cout<<"2.pop \n";
		cout<<"3.display stack \n";
		cout<<"4.display top \n";
		cout<<"5.exit \n";
		cin>>choice;
		switch(choice)
		{
			case 1:
				{
					cout<<"enter the value to push: \n";
					int n;
					cin>>n;
					push(n);
				}
				break;
			case 2:
				{
					pop();
				}
				break;
				case 3:{
					display();
					break;
				}
				case 4:{
					display_top();
					break;
				}
				case 5:{
					cout<<"program ended \n";
					break;
				}
				default:{
						cout<<"invalid choice \n";
					break;
				}
			
		}
	}while(choice !=5);

}

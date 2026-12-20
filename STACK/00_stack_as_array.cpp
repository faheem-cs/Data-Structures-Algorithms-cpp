#include<iostream>
using namespace std;
const int n=5;
int stack[n];
int top =-1;
void push(int x) {
	if(top==n-1) {
		cout<<"stack is overflow \n";
	} else {
		top++;
		stack[top]=x;
		cout<<x<<" pushed in to the stack \n";
	}
}
void pop() {
	if(top==-1) {
		cout<<"stack is underflow \n";
	} else {
		cout<<top<<" poped \n";
		top--;
	}
}
void dis_top() {
	cout<<"\n top: "<<stack[top]<<endl;
}
void display() {
	cout<<"stack \n";
	for(int i=top; i>=0; i--) {
		cout<<stack[i]<<" ";
	}
}
int main(){
	pop();
	push(2);
	push(3);
	push(4);
	push(5);
	push(6);
	display();
	dis_top();
	push(7);
}
#include<iostream>
using namespace std;
int n=5;
int q[5];
int f=-1;
int r=-1;
void enq(int v) {
	if(r==n-1) {
		cout<<"overflow \n";
		return;
	}
	if(r==f && f==-1) { //stck empt=1st enq=both f and r updated
		r++;
		f++;
		q[r]=v;
		cout<<v<<" enqued \n";
	} else {
		r++;
		q[r]=v;
		cout<<v<<" enqued \n";
	}
}
void deq() {
	if(f==-1 || f>r ) { //checks whether the queue is empty
		cout<<"underflow \n";
		return;
	}
	if(f==r) { //both f and r are at first index when there is only one elment in q
		cout<<q[f]<<" dequed \n";
		f=r=-1;
	} else {
		cout<<q[f]<<" dequed \n";
		f++;//moves front forward to next element
	}
}
void display() {
	if(f==-1) {
		cout<<"queue is empty \n";
		return;
	}
	cout<<"QUEUE \n";
	for(int i=f; i<=r; i++) {
		cout<<q[i]<<endl;
	}
}
int main() {
	enq(10);
	enq(20);
	enq(30);
	enq(40);
	display();
	deq();
	deq();
	display();
}



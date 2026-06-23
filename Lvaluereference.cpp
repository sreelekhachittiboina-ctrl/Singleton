#include<iostream>
#include<vector>
using namespace std;
class A{
	int x;
	int y;
public:
	A(){
		cout<<"Constructor"<<endl;
		x=10;
		y=20;
	}
	void Assign(int a , int b){
		x=a;
		y=b;
	}
	void display(){
		cout<<x<<" "<<y<<endl;
	}
	~A(){
		cout<<"Destructor"<<endl;
	}
	A(const A & tobj1){
		cout<<"Copy Constructor"<<endl;
	}
	/*A(A && tobj1){
		cout<<"Move Constructor"<<endl;
	}*/
};
int main(){
    A obj1;
cout<<"Sample"<<endl;
vector<A> v1;
v1.push_back(obj1);
v1.push_back(A());

}
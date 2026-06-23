#include<iostream>
#include<memory>
using namespace std;
int main(){
	unique_ptr<int>u1(new int);
	*u1=200;
	cout<<*u1<<endl;
	shared_ptr<int>s1(new int);
	*s1=200;
	cout<<*s1<<endl;
     unique_ptr<int> u2 = move(u1);   
	shared_ptr<int> s2(s1);
	shared_ptr<int> s3(s1);
	u2=move(u1);
	weak_ptr<int> w1(s1);
}
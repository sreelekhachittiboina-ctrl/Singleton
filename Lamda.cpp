#include<iostream>
using namespace std;
int main(){
    int p=100;
    int q=200;
	cout<<"Sample Program"<<endl;
	auto add=[&]()->int{  //  -> p &   = &
		int c;
		c=p+q;
        p=11;
        q=12;
		return c;
	};
	cout<<"Addition is "<<endl;
	int r=add();
	int s=add();
    cout<<" p and q is "<<p<<" "<<q<<endl;
	cout<<r<<" "<<s<<endl;
}
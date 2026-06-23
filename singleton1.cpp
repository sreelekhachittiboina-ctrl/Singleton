#include<iostream>
using namespace std;
class singleton{
	singleton(){}
	static singleton* pobj1;
		//singleton(const singleton& pobj1){}
	//singleton(singleton&& pobj1){}
public:
	int x;
	static singleton* getinstance(){
		if(pobj1==NULL){
			pobj1=new singleton;
		}
		return pobj1;
	}
};
singleton* singleton::pobj1=NULL;
int main(){
	singleton* pobj3 = singleton::getinstance();
	singleton* pobj4 = singleton::getinstance();
	singleton obj1=*pobj4;
	obj1.x=10;
	singleton obj2=obj1;
	obj2.x=20;
	cout<<obj1.x<<" "<<obj2.x<<endl;
}
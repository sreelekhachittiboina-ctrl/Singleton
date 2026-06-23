#include<iostream>
using namespace std;
class singleton{
	singleton(){}
	static singleton* pobj1;
public:
	int x;
	static singleton* getinstance(){
		if(pobj1==NULL){
			pobj1=new singleton;
		}
		return pobj1;
	}
	singleton(const singleton& pobj1)=delete;
};
singleton* singleton::pobj1=NULL;
int main(){
	singleton* pobj3 = singleton::getinstance();
	singleton* pobj4 = singleton::getinstance();	
}
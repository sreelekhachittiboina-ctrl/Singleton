#include<iostream>
using namespace std;
int main(){
	char a[100];
	FILE* fp;
	fp=fopen("1.txt","r");
	if(fp){
		fgets(a,100,fp);
		printf("%s\n",a);
		fclose(fp);
	}
}
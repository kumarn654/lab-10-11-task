
#include<stdio.h>
#define  m_to_km 0.001
void func(int n);
int main(){
	int n=400;
	func(n);
	func(n);
	func(n);
	func(n);
	func(n);
	func(n);
	return 0;
}
void func(int n){
	static int count=0;
	count++;
	printf("%d\n",count);
	return;
}

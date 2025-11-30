


#include<stdio.h>
int vsearch(char str[],int size);

int main(){
	char str[7]={'n','i','k','h','i','l','\0'};
	int count=	vsearch(str,7);
	 printf("The vowels are : %d ",count);
	return 0;
}
int vsearch(char str[],int size){
	 
	if(size==0){
		return 0;
	}
	int vowel=0;
	if(str[0]=='a' ||str[0]=='e' ||str[0]=='i' ||str[0]=='o' ||str[0]=='u'){
		vowel=1;  // will be vowel
	}
	 return vowel+vsearch(str+1,size-1);
	
		 
}



#include<stdio.h>
#include<string.h>
void reverse(char *str,int start,int end);
int main(){
    char str[40];
    printf("Enter the string : ");
    scanf("%s",str);
    int length=strlen(str);
    
    
    reverse(str,0,length-1);
    printf("The reverse string is %s",str);
    return 0;
}
void reverse(char *str,int start,int end){
    if(start>=end){
    return;
    }
    char temp=str[start];
    str[start]=str[end];
    str[end]=temp;
    
    return reverse(str,start+1,end-1);
}

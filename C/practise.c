#include<stdio.h>
  
  int counntlength(char arr[]);

int main(){
    char name="anup";
    int length=strlen(name);
    printf("length is %d", length);
     return 0;


}
int countlength(char arr[]){
    int count =0;
    for(int i =0;arr[i]!='\0';i++){
        count++;
    }
    return count-1;
}
#include<stdio.h>
#include<string.h>
#include<stdbool.h>

int main(){
    char name[100];
    printf("Enter String Word: ");
    scanf("%s",&name);

    int length = strlen(name);
    bool isValid = true;
    int start = 0; int end = length-1;

    while (start <= end) {
        if(name[start] != name[end]) {
            isValid = false;
            break;
        }
        else{
            start++;
            end--;
        }
    }


    if(!isValid){
        printf("%s : is Not a Palindrome",name);
    } else {
        printf("%s : is a Valid Palindrome!",name);
    }
    
    return 0;
}
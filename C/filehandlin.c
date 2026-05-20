// #include<stdio.h>
// int main(){
//   FILE *ptr;

//   ptr = fopen("test.txt", " w");
//     if(ptr == NULL){
//         printf("file is doesn't exist");
//     }
//     else{
//         fclose(ptr);

//     }

//     return 0;
// }

// #include<stdio.h>
// int swapx(int *a, int *b){
//     *a = *a + *b;
//     *b = *a - *b;
//     *a = *a - *b;
// }
// int main(){
//     int a = 10,b = 20;
//     swapx(&a,&b);
//     printf("%d %d",a,b);
//     return 0;
// }
// #include<stdio.h>
// void swapx(int a , int b){
//     int temp = a;
//      a = b;
//      b =  temp;

//      printf(" %d %d",a,b);

// }
// int main(){
//     int a = 10;
//     int b = 20;
//     swapx(a,b);
// }
// #include<stdio.h>
// #include<string.h>
// struct student {
//     int roll;
//     float cgpa;
//     char name[100];
// };
// int main(){
//     struct student s1;
//     s1.roll = 345;
//     s1.cgpa = 78.9;
//     strcpy(s1.name,"anup");

//     printf("roll is : %d\n",s1.roll);
//     printf("enter the cgpa : %f\n",s1.cgpa);
//     printf("enter the name: %s\n",s1.name);
//     return 0;
// }
#include<stdio.h>

int binarsearch(int arr[],int target){
    int st = 0, end = sizeof(arr)/sizeof(int) -1;
    while(st > end){
        int mid = st + (end - st)/2;
        if( target > arr[mid]){
            st = mid +1;

        }else if(target < arr[mid]){
            end = mid -1;

        }else{
           target == mid ;
           return mid;
        }
    }
}
int main(){
    int arr1[]= {1,2,3,4,5};
    int target= 5;

    int result = binarsearch(arr1, target);
    return 0;
    
}


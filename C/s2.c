// / // #include<stdio.h>
// // // #include<string.h>
// /
// // //  struct student{
// // //     int roll;
// // //     float cgpa;
//    char name[20]
  };


// //  int main(){
// //     struct student ece[100];
// //     ece[0].roll= 1664;
// //     ece[0].cgpa = 8.2;
// //     strcpy(ece[0].name,"anup");
     
// //     printf("name = %s\n",ece[0].name);
// //     printf("roll = %d\n",ece[0].roll);
// //     printf("cgpa = %f\n",ece[0].cgpa);

// //  }

// // #include<stdio.h>
// // void printhello();
 
// // int main(){
// //    printhello();
// //    printhello();
// //    printhello();
// //    return 0;

// // }

// // void printhello(){
// //    printf("hello world\n");

// // }

// // #include<stdio.h>
// // void printhello();
// // void printgoodbye();
// // int main(){
// //    printhello();
// //    printgoodbye();
// //    return 0;


// // }
// // void printhello(){
// //    printf("hello \n");
// //    printf("anup \n");
// // }
// // void printgoodbye(){
// //    printf("good bye \n");
// //    printf("nishu\n");
// // }


// // #include<stdio.h>
// // void namste();
// // void bonjur();
// // int main(){
// //    printf("enter f for french & i for indian\n");
// //    char ch ;
// //    scanf("%c",&ch);

// //    if(ch == 'i'){
// //       namste();
// //    }
// //    else{
// //       bonjur();
// //    }
  
// //    return 0;

// // }
// // void namste(){
// //    printf("namaste\n");
// // }
// // void bonjur(){
// //    printf("bonjur\n");


// // #include<stdio.h>
// // int sum(int a , int b);

// // int sum(int a, int b){
// //    return a+b;

// // }
// // int main(){
// //    int a ,b;
// //    printf("enter first number : \n");

// //    scanf("%d",&a);

// //    printf("enter the second number :\n");
// //    scanf("%d",&b);
   
// //    int s  = sum(a,b);
// //    printf("sum is : %d\n",s);
// //    return 0;


 // }
// // #include<stdio.h>
// // void printtable(int n);

// // void printtable(int n){
// //    for(int i =1; i<=10;i++){
// //       printf(" %d",n*i);
// //    }
// // }

// // int main(){
// //    int n ;
// //    printf("enter the number: \n");
// //    scanf(" %d",&n);

// //    printtable(n);

// //    return 0;
// // 

// // #include<stdio.h>
// // void claculateprice(float value);

// // void claculateprice( float value){
// //    value = value + (0.18 * value);
// //    printf("final price is : %f",value);
// // }
// // int main(){
// //    float  value = 12.0;
// //    claculateprice(value);
// //    return 0;

// // #include<stdio.h>
// // int main(){
// //     int *ptr = NULL;
// // printf("value is : %d",*ptr);
// // return 0;

// // }
// // #include<stdio.h>
// // #include<stdlib.h>
// // int main(){
// //     int *ptr = (int*)malloc(5 * sizeof(int));
// //      *ptr = 10;
// // free (ptr);

// // printf("value id : %d",*ptr);
// // return 0;

// // }

// // #include<stdio.h>

// // int main(){
// //     int n = 10;
// //     int *ptr = &n;
// //     int **pptr = &ptr;

// //     printf("value is :%d",**pptr);

// //     return 0;
// // }

// // #include<stdio.h>

// // void swapx(int a , int b){
// //     int temp = a;
// //       a = b;
// //       b = temp;

// //       printf("value  is : %d ,%d", a , b);
// // }
// // int main(){
// //     int a =  20;
// //     int b = 30;

// //     swapx(a,b);
// //     return 0;
// // }
 
// // 
// // #include<stdio.h>
// // int main(){
// //     int n =5;
// //     int arr[]= {1,3,4,5,6};
// //     int *ptr = &arr

// //     for(int i = 0 ; i<n; i++){
// //         printf("value is : %d",i);
// //         printf("value is : %d", *ptr);

// //         return 0;
// //     }

//  #include<stdio.h>
//   int main(){

//     int arr[]={1,2,3,4,5};
//     int *ptr = arr;

//     for(int i = 0; i<5; i++){
//         *(ptr + i) = *(ptr + i)*2;

//     }
//     for(int i = 0 ; i<5; i++){
//         printf("%d\n",arr[i]);
//     }
//     return 0;
//   }
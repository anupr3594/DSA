/*#include<stdio.h>

  int main(){
    int a[10],i,sum=0;

    for(i=0; i<10; i++){
        printf("\n enter the number");
        scanf("%d",&a[i]);
    }
    for(i=0; i<10; i++){
        if(i%2==0)

        sum= sum +a[i];
    }
    printf("\n sum of array is :%d",sum);
     
    return 0;
  }*/
 #include<stdio.h>
 int main(){
    int a[3] [3], B[3][3], product[3][3];
    int arows,bcolumns,brows,bcolumns;
    int i,j,k;
    int sum =0;
    printf("enter the rows and column of the  of matrix a:\n"):
    scanf("%d %d",&arows,&bcolumns);

    printf("enter the element of matrix  a:\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("enter the rows and column of the matrix b :\n ");
    scanf("%d %d",&brows,&bcolumns);

    printf("enter the element of matrix b :\n");

    for(i=0; i<3; i++){

        for(j=0; j<3; j++){
        
        scanf("%d",&b[i][j]);

        }
    }
 }
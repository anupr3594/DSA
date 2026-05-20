#include<stdio.h>

void swap(int x, int y){
    int t;
    t=x;
    x=y;
    y=t;

    printf("swap is : x = %d, y = %d",x,y);

}
int amin(){
    int a=10 , b=20;
    swap(a, b);

    printf("inside the main : a  = %d, b = %d", a,b);
    return 0;
}
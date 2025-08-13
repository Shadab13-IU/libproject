#include<stdio.h>
#include<search.h>
 int main(int argc,char* argv[]){
     int a[]={2,6,7,9,11,30,38,56};
     int length=sizeof(a)/sizeof(a[0]);
     int data;
     printf("Enter data to be searched:");
     scanf("%d",&data);
     int result=linearsearch(a,length,data);
     if(result==-1){
        printf("Data not found\n");
     }else{
        printf("Data found at index %d\n",result);
     }
     return 0;
 }

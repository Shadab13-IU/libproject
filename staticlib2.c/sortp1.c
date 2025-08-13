#include<stdio.h>
#include"sort.h"
 void printarray(int*,int);
 int main(int argc,char* argv[]){
     int a[]={5,2,7,4,3,1};
     int len=sizeof(a)/sizeof(a[0]);
     printarray(a,len);
     sort(a,len,asec);
     printarray(a,len);
     return 0;
 }
 void printarray(int* a,int len){
      for(int i=0; i<len; i++){
         printf("%d\t",a[i]);
       }
       printf("\n");
  }

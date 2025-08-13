#include<stdio.h>
#include"sort.h"
void printArray(int*,int);
int main(int argc,char* argv[]){
        int a[]={5,2,7,3,4,1};
        int len=sizeof(a)/sizeof(a[0]);
        sort(a,len,asec);
        printArray(a,len);
        return 0;
}
void printArray(int* a,int len){
        for(int i=0;i<len;i++){
                printf("%d\t",a[i]);
        }
        printf("\n");
}

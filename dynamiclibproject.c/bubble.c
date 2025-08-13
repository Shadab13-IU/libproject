void swap(int* x,int* y){
     int temp=*x;
     *x=*y;
     *y=temp;
}
void asec(int* a,int len){
     int flag;
     for(int i=1; i<len; i++){
        flag=0;
        for(int j=1; j<len-i+1; j++){
        if(a[j-1]>a[j]){
          flag=1;
          swap(&a[j-1],&a[j]);
        }
        }
        if(flag==0)break;
     }
}
void dsec(int* a,int len){
     int flag;
     for(int i=1; i<len; i++){
        flag=0;
        for(int j=1; j<len-i+1; j++){
        if(a[j-1]<a[j]){
          flag=1;
          swap(&a[j-1],&a[j]);
        }
        }
        if(flag==0)break;
     }
}
void sort(int* a,int len,void(*fn)(int*,int)){
     fn(a,len);
}

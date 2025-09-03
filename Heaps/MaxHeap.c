#include <stdio.h>

void delete(int a[],int n,int x,int time);
void adjust(int a[],int i, int n,int time);
void prnt(int a[],int sz);

void insert(int heap[],int i){
    int temp=0;    
    while(i>1 && heap[i]>heap[i/2]){
        temp=heap[i];
        heap[i]=heap[i/2];
        heap[i/2]=temp;
        i=i/2;        
    }
}
void adjust(int a[],int i, int n,int time){
    int x=0;
    int j=2*i;
    int item=a[i];
    while(j<=n){
        if((j<n)&&(a[j]<a[j+1])){
            j=j+1;
        }
        if(item>=a[j]){
            break;
        }
        a[j/2]=a[j];
        j=2*j;
    }
    a[j/2]=item;
    if(time==1){
        return;
    }
    else{
        delete(a,n,x,time);
    }

}
void delete(int a[],int n,int x,int time){
    if(n==0){
        printf("\nHeap is empty!\nThe sorted array: ");
        prnt(a,7);
        return;
    }
    x=a[1];
    a[1]=a[n];
    if (time==2){
        a[n]=x;
    }
    adjust(a,1,n-1,time);

}
void prnt(int a[],int sz){
    for(int i=1;i<=sz;i++){
        printf("%d ",a[i]);
    }printf("\n");
}
void heapify(int a[],int i){
    int temp=0;
    while(i>1 && a[i]<a[i/2]){
        temp=a[i];
        a[i]=a[i/2];
        a[i/2]=temp;
        i=i/2;        
    }
}

int main(){

    int size;
    printf("Enter the size of the array:");
    scanf("%d",&size);
    int heap[size];
    int elm;

    for(int i=1;i<size+1;i++)
    {
        printf("Enter %dth element:",i);
        scanf("%d",&elm);
        heap[i]=elm;
    }
printf("\n\n");
    
    for(int m=1;m<size+1;m++)
    {
        insert(heap,m);
        for (int k=1;k<size+1;k++)
        {
        printf("%d  ",heap[k]);
        }
    printf("\n");
    }
    int ch;
    printf("\n1.Delete an element\n2.Convert Max heap to min heap\n3.Heap sort\n\nEnter your choice: ");
    scanf("%d",&ch);
    if(ch==1){
        delete(heap,size,0,1);
        prnt(heap,size);
    }
    else if (ch==3)
    {
            delete(heap,size,0,2);
        
    }
    
    else{
        for(int m=1;m<size+1;m++)
            {
            heapify(heap,m);
            prnt(heap,size);
            }
    }
}
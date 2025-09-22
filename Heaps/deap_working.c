#include <stdio.h>
#include <math.h>
void prnt(int a[],int s);
void maxheap(int heap[],int i){
    int temp=0;    
    while(i>3 && heap[i]>heap[i/2]){
        printf("\n%d %d %d %d ",i,i/2,heap[i],heap[i/2]);
        temp=heap[i];
        heap[i]=heap[i/2];
        heap[i/2]=temp;
        i=i/2;        
    }
}
void minheap(int a[],int i){
    int temp=0;
    while(i>3 && a[i]<a[i/2]){
        printf("\n%d %d %d %d ",i,i/2,a[i],a[i/2]);
        temp=a[i];
        a[i]=a[i/2];
        a[i/2]=temp;
        i=i/2;        
    }
}
int getminind(int i){
    int lg=log2(i);
    int cory=i-pow(2,lg-1);
    printf("min %d ",cory);
    return cory;    
}
int getmaxind(int i){
    int lg=log2(i);
    int cory=i+pow(2,lg-1);
    cory=cory/2;
    printf("max %d",cory);
    return cory;
}
void deap(int a[],int x, int n){
    //      x:element ,       n:index of element x
    //a[n]=x;
    int k=log2(n);
    int pw=pow(2,k);
    //printf("x:%d  n:%d  k:%d  pw:%d  bool:%d \n",x,n,k,pw,n>=pw+pw/2);
    //else maxheap(a,i,s);
    int index;
    int temp;
    if(n==2){
        a[2]=x;}
    else{
        if(n>=pw+pw/2){// right subtree
            index=getminind(n);
            printf("\na[%d]:%d  a[%d]:%d a[n]<a[index]:%d\n",n,x,index,a[index],x<a[index]);
            if(x<a[index]){
                temp=a[n];
                a[n]=a[index];
                n=index;
                a[index]=temp;
                minheap(a,n);
            }
            else{
                maxheap(a,n);}
        }
        else{//left subtree
            index=getmaxind(n);
            printf("\na[%d]:%d  a[%d]:%d a[n]>a[index]:%d\n",n,x,index,a[index],x>a[index]);            
            if(x>a[index]){
                temp=a[n];
                a[n]=a[index];
                n=index;
                a[index]=temp;

                maxheap(a,n);
            }
            else{
                minheap(a,n);}
        }
    }

}
void delete_el(int a[],int n){
    if(n<2){printf("\nThere are no elements here\nExiting......"); return;}
    int min=a[2];
    int k,i;
    for(i=2;2*i<=n;a[i]=a[k],i=k){
        k=i*2;
        if(k+1<=n && a[k]>a[k+1]) k++;
    }
    k=getmaxind(i);
    if(a[i]>a[k]){
        a[i]=a[k];
        maxheap(a,i);
    }else minheap(a,i);
    prnt(a,n-1);
}
void prnt(int a[],int s){
    printf("\n");
    for(int i=2;i<=s;i++){
        printf("  %d",a[i]);
    }
}
int main(){
    int size;
    printf("Enter the size of the deap: ");
    scanf("%d",&size);
    int arr[size+1];
    arr[1]=0;
    for(int i=2;i<size+1;i++){
        printf("\nEnter %dth element: ",i);
        scanf(" %d",&arr[i]);
        printf("\n\n");
        deap(arr,arr[i],i);
    }
    prnt(arr,size);
    int ch,in;

    while(1){
        printf("\n\n1.Fetch Min element.\n2.Fetch Max element.\n3.Deletion.\n4.Exit\n   Enter your choice: ");
        scanf(" %d",&ch);
        if(ch==1) printf("      Min Element: %d",arr[2]);
        else if(ch==2) printf("     Max Element: %d",arr[3]);
        else if(ch==3) delete_el(arr,size);
        else if(ch==4) break;
        else printf("Error 402, Wrong input!");
}
    printf("Exiting......");
}


/*
int main(){
    //int size;
    //printf("Enter the size of the deap: ");
    //scanf("%d",&size);
    //int arr[size];
    //arr[1]=0;
    int size=14;
    int arr[15]={
-1 4 5 7 9 11 13 8 50 70 100 2 4
    -1 4 5 7 9 11 13 8 50 70 100 2 4
    };
    for(int i=2;i<=size;i++){
        //printf("\nEnter %dth element: ",i);
        //scanf(" %d",&arr[i]);
        deap(arr,arr[i],i);
    }
    prnt(arr,size);
}





last version

void deap(int a[],int x, int n){
    int k=log2(n);
    int pw=pow(2,k);
    //printf("%d %d %d ",i,k,pw);
    //else maxheap(a,i,s);
    int index;
    if(n==2)a[2]=x;
    else{
        if(n>=pw+pw/2){
            index=getminind(a,n);
            if(x<a[index]){
                a[n]=a[index];
                minheap(a,n);
            }
            else maxheap(a,n);
        }
        else{
            index=getmaxind(a,n);
            if(x>a[index]){
                a[n]=a[index];
                maxheap(a,n);
            }
            else minheap(a,n);
        }
    }

}
*/
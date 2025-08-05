#include<stdlib.h>
#include<stdio.h>
#include<sys/wait.h>
#include<unistd.h>
#include<sys/types.h>
void BubbleSort(int arr[],int n){
    int temp=0;
    for(int i=0;i<n;i++){
      for(int j=0;j<n-1;j++){
      if(arr[j]>arr[j+1]){
         temp=arr[j];
         arr[j]=arr[j+1];
         arr[j+1]=temp;
         
      }
      else{
         
      }
 
    }
   }
 }
 void merge(int arr[],int left,int mid,int right){
   int i=0,j=0,k=left;
   int n1=mid-left+1;
   int n2=right-mid;
   
   int *l=(int*)malloc(sizeof(int)*n1);
   int *r=(int*)malloc(sizeof(int)*n2);
   for(int i=0;i<n1;i++){
    l[i]=arr[left+i];
   }
   for(int j=0;j<n2;j++){
    r[j]=arr[mid+j+1];
   }
   
   while(i<n1 && j<n2){
     if(l[i]<=r[j]){
       arr[k]=l[i];
       i++;
     }
     else{
       arr[k]=r[j];
       j++;
     }
     k++;
   }
   while(i<n1){
     arr[k]=l[i];
     i++;
     k++;
   }
   while(j<n2){
     arr[k]=r[j];
     j++;
     k++;
   }

}
void mergeSort(int arr[],int left,int right){
 int i;
  if(left<right){
   int mid=left+(right-left)/2;
   mergeSort(arr,left,mid);
   mergeSort(arr,mid+1,right);
   
   merge(arr,left,mid,right);
    }
}
int main(){
     int a[]={5,1,7,8,34};
     int len=sizeof(a)/sizeof(int);
     //BubbleSort(a,len);
     //for(int i=0;i<len;i++){
        //printf("%d ",a[i]);
     //}
     pid_t pID;
     pID=fork();
     if(pID==0){
       printf("Bubble Sort in child\n");
       BubbleSort(a,len);
       for(int i=0;i<len;i++){
           printf("%d ",a[i]);
       }
       printf("\n");
       }else{
          wait(NULL);
          printf("Merge Sort in parent\n");
            mergeSort(a,0,len-1);
            for(int i=0;i<len;i++){
           printf("%d ",a[i]);
            }
       }
         return 0;
     }
 


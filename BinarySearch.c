//program to know about the binary search in c  .dsa concept .
#include<stdio.h>

int linearSearch(int arr [], int size , int element){
    for(int i = 0;i< size; i++){
        if(arr[i]==element){
            return i;
        }
    }

    return -1;
}

int binarySearch(int arr[],int size,int element ){
    int low ,mid,high;
    low = 0;
    high= size -1;
    // start searching .
    while(low<= high){
      mid = (low+high)/2;
      if(arr[mid]== element){
          return mid;
      }
      if(arr[mid]<element){
          low = mid +1 ;
  
      }
      else{
          high = mid-1;
      }
    }  // searching ends
    return -1;
}
int main(){
    // sorted array for binarySearch.
    int arr[]={1,3,5,56,64,73,123,225,444};
    int size = sizeof(arr)/sizeof(int);
    int element = 64;

    int searchIndex = binarySearch(arr,size ,element);
    printf("The element %d was found at index %d \n",element ,searchIndex);


    return 0;
}
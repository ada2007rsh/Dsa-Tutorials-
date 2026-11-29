//program to know about the binary search in c  .dsa concept .
#include<stdio.h>

int main(){

    int n, i, data;

    int l = 0, r;

    
    printf("enter number of element you want to enter : ");
    scanf("%d",&n);
    
    int array[n];
    
    printf("enter the elements: ");
    for (i = 0; i < n; i++){
        scanf("%d", &array[i]);
    }

    r = n - 1;
    
    printf("enter the number you want to search: ");
    scanf("%d", &data);
    
    for(i = 0; i < n; i++){
        while (l <= r){

            int mid = (l+r)/2;

            if (array[mid] == data){
                printf("the position of the element is: %d", mid );
                return 0;
            }
            else if(array[mid] < data){
                l = mid+1;
            }
            else if(array[mid] > data){
                r = mid -1;
            }
        }
    }
    printf("element not found");
    

    return 0;
}
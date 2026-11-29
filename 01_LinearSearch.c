// program to know the concept of linear search in c  for dsa.
#include<stdio.h>

int main(){

    int n , data, found=0, i;
    
    printf("enetr number of the elements you want to enter: ");
    scanf("%d", &n);
    
    int array[n];
    
    printf("enter the elements: ");

    for(i = 0; i < n; i++){
        scanf("%d", &array[i]);
    }

    printf("enter the element you want to search: ");
    scanf("%d",&data);

    for ( i = 0; i < n ; i++){
        if (array[i] == data){
            printf("element found at position: %d", i+1);
            printf("\nelement found at index position: %d",i);
            found = 1;
            break;
        }
    }
    if (found == 0){
        printf("element not found!!");
    }


    return 0;
}
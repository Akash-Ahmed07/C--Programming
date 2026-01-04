#include<stdio.h>

int main (){

     int n;
     int ar[n];
     scanf("%d",&n);
     for(int i =0; i<n ; i++ ){
        scanf("%d",&ar[i]);
     }
     int sum = 0;
      for(int i =0; i<n ; i++ ){
        sum = sum + ar[i];
     }

     printf("%d",sum);
    return 0;
}
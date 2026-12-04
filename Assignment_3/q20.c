#include <stdio.h>

int Prime(int n) {
    int flag=1;
   for(int i=2;i<n;i++){
    if(n%i==0){
        flag =0;
        break;
    }
   }

   if (flag==0)
    return 0;
    else 
    return 1;

   }

   int main()
    {
        int n;
        printf("enter number:");
        scanf("%d",n);
        printf("so output is %d",Prime(n));
        return 0;
    }
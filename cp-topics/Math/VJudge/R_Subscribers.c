// topic: Math
#include<stdio.h>
int main(){
     int n;
    scanf("%d",&n);
    if(n>=0 && n<=1000-1){
        printf("%d",n);
    }
    else if(n>=1000 && n<=10000-1){
        printf("%d",n-n%10);
    }
    else if(n>=10000 && n<=100000-1){
        printf("%d",n-n%100);
    }
    else if(n>=100000 && n<=1000000-1){
        printf("%d",n-n%1000);
    }
    else if(n>=1000000 && n<=10000000-1){
        printf("%d",n-n%10000);
    }
    else if(n>=10000000 && n<=100000000-1){
        printf("%d",n-n%100000);
    }
    else if(n>=100000000 && n<=1000000000-1){
        printf("%d",n-n%1000000);
    }
return 0;
}
    
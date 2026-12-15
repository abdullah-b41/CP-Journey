// topic: Implementation
#include<stdio.h>
int main(){
    int k;
    scanf("%d",&k);
    for(int i=1; i<=k; i++){
        int x;
        scanf("%d",&x);

        if(x>=1900){
            printf("Division 1\n");
        }
        else if(x>=1600 && x<=1899){
            printf("Division 2\n");
        }
        else if(x>=1400 && x<=1599){
            printf("Division 3\n");
        }
        else if(x<=1399){
            printf("Division 4\n");
        }
    }
    return 0;
}
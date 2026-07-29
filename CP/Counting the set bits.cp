#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int counter=0;
    int a;
    while(n>0){
       a = (n & (n-1));
       n = a;
    counter++;
}
    printf("%d",counter); 
    return 0;
}

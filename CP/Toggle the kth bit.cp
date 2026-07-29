#include <stdio.h>
int main() {
  int n;
  scanf("%d",&n);
  int k;
  scanf("%d",&k);
 int res = n ^ (1<<k); 
 printf("%d",res); 
    return 0;
}

#include <stdio.h>
int main() {
float x,y;
scanf("%f%f",&x,&y);
float low = 0;
float high = x;
float mid;
while ((high - low) > 0.000001){
 mid = (low+high)/2;
  if(y*mid > x)
  {
    high = mid;
  }
  else{
    low = mid;
  } 
}
  printf("%g\n",mid);
   return 0;
}

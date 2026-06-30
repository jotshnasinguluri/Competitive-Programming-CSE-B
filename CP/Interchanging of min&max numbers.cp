#include <stdio.h>
int main() {

   int n;
   scanf("%d",&n);
   int a[n];
   int l=0,m=0;
   for(int i=0;i<n;i++){
   scanf("%d",&a[i]);}
   int min =a[0];
   for(int i=0;i<n;i++){
if(min>a[i]){
 min=a[i];
 l=i;
}}
   int max =a[0];
   for(int i=0;i<n;i++){
if(max<a[i]){
    max=a[i];
    m=i;
}}
   for(int i=0;i<n;i++){
if(i==l){
    printf("%d ",a[m]);
}
else if(i==m)
{
    printf("%d ",a[l]);
}
else{
    printf("%d ",a[i]);
}
}
return 0;
   }

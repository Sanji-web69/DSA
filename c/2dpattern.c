/*A B C D
  d c b a
  E F G H 
  h g f e*/

#include<stdio.h>
int main(){
    
    int n=4,x='A',y='a',r,c;
    int arr[n][n];


for(r=0;r<=n;r++){
    if(r%2==0){
      for(c=0;c<n;c++){
        arr[r][c]=x;
        x++;
      }
    }
    else{
        for(c=n-1;c>=0;c--){
        arr[r][c]=y;
        y++;
      }
     }
  }

  for(r=0;r<n;r++){
    for(c=0;c<n;c++){
    printf("%c\t",arr[r][c]);
  }
  printf("\n");
}
}
#include<stdio.h>

int main(void){

int T,t;
scanf("%d",&T);
while(T--){
    scanf("%d",&t);
    
    if(t>=0){

             if(t%4 == 0)
                   printf("%d\n",t/2);
            else if((t+1)%4 == 0)
                   printf("%d\n",((t+1)/2)-1);
            else
                   printf("IMPOSSIBLE\n");
      }
    else
    {
      t=-t;
             if(t%4 == 0)
                   printf("%d\n",(t/2));
             else if((t-1)%4 == 0)
                   printf("%d\n",(t-1)/2 +1 );
             else
                   printf("IMPOSSIBLE\n");
    }
  }
}


#include <stdio.h>
#include <math.h>
int main() {



int n;
scanf("%d",&n);
int a=0,b=0;
int c=n;
int digit =0;
while(n>0){
   digit++;
    n=n/10;
    
}
n=c;
for(int i=0;n>0;i++){
    a=n%10;
    b=pow(a,digit)+b;
    n=n/10;
}
printf("%d\n",b);
if(b==c){
    printf("Armstrong number ");

}
else{
    printf("Not a armstrong number ");
}
return 0;
}


#include<stdio.h>
int main(){
int n,r,t; //r=Rows & t=Total energy
r,t=0;
scanf("%d",&n);
int k,i,a,s=0,re=0,ro=0;
for(r=1;r<=n;r++){
        scanf("%d",&k);
for(i=1;i<=k;i++){
    scanf("%d",&a);
    s+=a;
switch(i%2){
case 1: ro+=a;
break;
case 0: re+=a;
break;
}

}

int co=0,p=0; int rim,rev=0; int act;
act=s;
while(act>0){
    rim=act%10;
    rev=rev*10+rim;
    act/=10;


}
if(s==rev){
    co+=1;
    p+=3;
}
int x=1;int cop=0;
while(x<=s){
 if(s%x==0)
    cop+=1;

   x++;
}
if(cop==2){
    co+=1;
    p+=5;
}

 if(re==ro){
    co+=1;
    p+=2;
 }
 if((ro-re)%7==0){
    co+=1;
    p+=4;
 }
 switch(co){
 case 0:printf("Row %d: INACTIVE- Energy Level %d\n", r,p);
break;
 case 1: printf("Row %d: LOW- Energy Level %d\n", r, p);
 break;

 case 2:printf("Row %d: MEDIUM- Energy Level %d\n", r, p);
 break;

 case 3: printf("Row %d: HIGH- Energy Level %d\n", r, p);
 break;

 case 4: printf("Row %d: ULTRA- Energy Level %d\n", r, p);



 }

    t+=p;
s=0;re=0;ro=0;rev=0;p=0;co=0;

}
printf("\nTotal Energy :%d ",t);












return 0;
}

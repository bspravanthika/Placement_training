#include <stdio.h>
#include <string.h>
int main()
{
 //string declaration
 char name[20]="jagan";
 char name1[]="praveen";
 char name2[20]={'G','O','K','U','L'};
 printf("%s\n",name);

 //user input
 char name3[20];
 scanf("%s",&name3);
 printf("%s\n",name3);
 getchar();
 char greet[30];
 fgets(greet,sizeof(greet),stdin);
 printf("%s",greet);

 //string function
 char programming[30]="java programming";
 printf("%d\n",strlen(programming));
 char a[20]="Node.js";
 char b[20];
 strcpy(b,a);
 printf("%s",b);

 char c[20]="Hello ";
 char d[]="world";
 strcat(c,d);
 printf("%s\n",c);

 char m[20]="Hello";
 char n[20]="world";
 printf("%d",strcmp(m,n));

 char x[20]="java script";
 strrev(x);
 printf("%s",x);

 //ASCII
 char ch;
 scanf("%c",&ch);
 printf("%d\n",ch);

 int ch1;
 scanf("%d",&ch1);
 printf("%c\n",ch1);

 char ch2='A';
 ch2=ch2+32;
 printf("%c",ch2);
}
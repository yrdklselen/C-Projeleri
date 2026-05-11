#include<stdio.h>
 
 int main(){
 	float r,pi,circumference,area;
 	printf("enter the radius:");
 	scanf("%f",&r);
 	pi=3.14;
 	area=pi*r*r;
 	circumference=2*pi*r;
 	printf("area of the circle is:%f\n",area);
 	printf("circumference of the circle is %f\n",circumference);
 	circumference=2*pi*r;
 	return 0;
 	
 }

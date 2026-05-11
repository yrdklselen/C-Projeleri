#include<iostream>
using namespace std;

int main(){
	int a,b,c;
	char longstSide;
     printf("enter the side lenght of triangle");
     scanf("%d%d%d",&a,&b,&c);
     if(a>b &&a>c){
     	longstSide=='a';
}
    else if(b>a && b>c){
    	longstSide=='b';
	}
	else{
		longstSide=='c';
	}
	
	if(longstSide=='a'){
	 	if(a*a==b*b+c*c){
	 		printf("right angle triangle");
	 	}
	 	else if(a*a>b*b+c*c){
	 		printf("wide-angle triangle");
		 }
		else if(a*a<b*b+c*c){
			printf("narrow-angled triangle");	
		}
		else{
		printf("triangle cannot be created");	
		}
		}
	else if (longstSide=='b'){
	 	if(b*b==a*a+c*c){
	 		printf("right angle triangle");
		 }
		else if(b*b>a*a+c*c){
			printf("wide-angle triangle");
		}
		else if(b*b<a*a+c*c){
			printf("narrow-angled triangle");
		}
		else{
			printf("triangle cannot be created");
		}
	}
	else{
		if(c*c==a*a+b*b){
		printf("right angle triangle");	
		}
		else if(c*c>a*a+b*b){
			printf("wide-angle triangle");	
		}
		else if(c*c<a*a+b*b){
		printf("narrow-angled triangle");	
		}
		else{
		printf("triangle cannot be created");	
		}
	}
	return 0;
}

	

	
	



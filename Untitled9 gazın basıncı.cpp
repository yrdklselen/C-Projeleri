#include<iostream>
using namespace std;

int main(){
	int mole,volume,heat;
	float R,pressure;
	R=0.82;
	printf("enter the number of mole:");
	scanf("%d",&mole);
	printf("enter the volume:");
	scanf("%d",&volume);
	printf("enter the heat:");
	scanf("%d",&heat);
	pressure=(mole*R*heat)/volume;
	printf("calculate the pressure:%f",pressure);
	return 0;
	
	
}

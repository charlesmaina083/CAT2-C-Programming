/*
NAME: Charles Maina Kangethe
REG NO: CT100/G/26178/25
DETAILS:A 2D array C Program that displays scores
*/

//An array structure is a data structure that stores a collection of elements all of the same data type side by side memory locations. 

#include<stdio.h>//pre processor directives (printf()), (scanf())
//main function
int main() {
	int i, j, k;
	//declare and initialize
	int scores[2][2][2] = {
	{
	{65, 92},
	{84, 72}
	},
	{
	{35, 70},
	{59, 67}
	}
	};
	//output of the scores
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			for(k=0;k<2;k++){
				printf("%d", scores[i][j][k]);
			}
			printf("\n");//separate by new line
		}
		printf("\n");//separate by new line
	}
	return 0;
}
/*
NAME: Charles Maina Kangethe
REG NO: CT100/G/26178/25
DETAILS:A C Program for file opening, reading, writing
*/

#include<stdio.h>//pre processor direcive

int function1();
int function2();
int function3();

main() {
	function1();
	function2();
	function3();
	return 0;
}

//a function to enter 10 integers
int function1() {
	FILE *file;
	int i, num;
	
	file = fopen("input.txt", "w");
	if (file == NULL) {
		return 1;
	}
	
	printf("Enter 10 integers:\n");
	for (i=0;i<10;i++) {
		printf("Number %d: ", i + 1);
		scanf("%d", &num);
		fprintf(file, "%d\n", num);
	}
	
	fclose(file);
	printf("\nNumbers saved to input.txt\n\n");
}

//a function to read and calculate the integers and later write them to file 2
int function2() {
	FILE *inFile, *outFile;
	int num, sum = 0, count = 0, average;
	
	inFile = fopen("input.txt", "r");
	if (inFile == NULL) {
		return 1;
	}
	
	while (fscanf(inFile, "%d", &num) == 1) {
		sum += num;
		count++;
	}
	fclose(inFile);
	
	if (count == 0) {
		return 1;
	}
	
	average = sum / count;
	
	outFile = fopen("output.txt", "w");
	if (outFile == NULL) {
		return 1;
	}
	
	fprintf(outFile, "Sum = %d\n", sum);
	fprintf(outFile, "Average = %d\n", average);
	
	printf("Sum and average printed to output.txt\n\n");
	return 0;
}

//read and display contents of input.txt and output.txt
int function3() {
	FILE *file;
	int num;
	
	file = fopen("input.txt", "r");
	if (file == NULL) {
		return 1;
	}
	while (fscanf(file, "%d", &num) == 1)
		printf("%d\n", num);
	fclose(file);
	
	file = fopen("output.txt", "r");
	if (file == NULL) {
		return 1;
	}
	while (fscanf(file, "%d", &num) == 1)
		printf("%d\n", num);
	fclose(file);
	return 0;
}
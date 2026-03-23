#include<stdio.h> //Standard i/o library for input and output

//Recursive Function to calculate the sum of digits of a number
int sumofDigits(int n) {
	if (n == 0) //Base case: when becomes 0 , stop recursion
	    return 0;
	else
	    return (n % 10) + sumofDigits(n/10); //Extract Last Digit and call recursive
		//for remaining number    
}

int main(){
	int num; // Variable to store user input
	
	//Prompt the user to enter a number
	printf("Enter a number :");
	scanf("%d", &num);  //Read user input
	
	//Handle negative numbers by converting them to positive
	if (num<0) {
		num = -num;  //Convert negative number to positive
	}
	
	//Call recursive function and store the  result
	int result = sumofDigits(num);
	
	//Display the sum of digits
	printf("Sum of digits of %d is %d\n", num , result);
	
	return 0;   // Indicate successful excution
}


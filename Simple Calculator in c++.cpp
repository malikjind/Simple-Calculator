#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	char choice ;
	do {
	
	cout << " -----Welcome to Simple Calculator----- \n" ;
	// Variable Declration
	double num1 , num2;
	char op;
	
	// Getting values from user
	
	cout << " Please enter 1st Number: " ;
	cin >> num1;
	cout << "Please select operator (+,-,*,/,^ ): " ;
	cin >> op;
	cout << "Please Enter 2nd Number: " ;
	cin >> num2;
	
	// switch statement to get output
	switch(op)
	{
		case '+': 
		cout << " Result of Addition is: " << num1+num2;
		break;
		
		case '-': 
		cout << " Result of Subtraction is: " << num1-num2;
		break;
		
		case '*': 
		cout << " Result of Multiplication is: " << num1*num2;
		break;
		
		case '/':
			if(num2 != 0)
			{
				cout << " Result of Division is: " << num1/num2;
			}
			else
			{
				cout << " Error! Division by 0 is not possible " ;
			}
			break;
			
			case '^':
				cout << "Result of Power is :" << pow(num1,num2);
				break;
				
			default:
				cout << "Invalid Operator! " ;
	}
	cout << "\nDo you want to perform another calculation? (y/n): ";
        cin >> choice;
}
while(choice == 'y' || choice == 'Y');  // if y calculate new input else closed
    
    cout << "Calculator closed. Goodbye!" << endl;


	
	return 0;
}

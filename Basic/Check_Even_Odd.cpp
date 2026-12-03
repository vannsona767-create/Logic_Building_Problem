#include <iostream>
using namespace std;
int main(){

    int number;
    cout << "=========[ hecking Even or Odd number ]=========" << endl;
    cout << "Enter the integer number to check Even or Odd" << endl;
    cout << "->Number : ";    cin >> number;

    // Condition to check if the number is even or odd
    if(number % 2 == 0){
        cout << "Number " << number << " is Even" << endl;
    } else {
        cout << "Number " << number << " is Odd" << endl;
    } 
return 0;
}
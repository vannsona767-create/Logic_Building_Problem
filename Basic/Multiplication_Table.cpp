#include <iostream>
using namespace std;
int main(){
    int multiplicand;
    int result;
    cout << "==========[ Multiplication Table of 1 ]==========" << endl;
    cout << "Enter the multipliand : ";     cin >> multiplicand;
    
    // Condition 
    for (int rows = 0; rows < 10; rows++){
        result = multiplicand * (rows + 1);
        cout << multiplicand << " * " << rows + 1 << " = " << result << endl;
    }
return 0;
}
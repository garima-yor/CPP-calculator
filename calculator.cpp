#include<iostream>
using namespace std;
int main(){
    double num1, num2, result;
    char operation;
    cout<< "enter two number: ";
    cin>> num1 >> num2;
    cout<< "enter an operator (+,-,*,/): ";
    cin>> operation;
    switch (operation){
    case '+':
    result = num1 + num2;
    break;
    case '-':
    result = num1 - num2;
    break;
    case '*':
    result = num1 * num2;
    break;
    case '/':
    if(num2 != 0){
    result= num1 / num2;
    cout<< "result:" << result<< endl;
    }
    else{
        cout<< "Error cannot divide by zero!"<< endl;
    }
    break;
    default:
    cout<< "invalid operator!"<<endl;
    return 1;
    }
    cout<< "result:"<< result <<endl;
    return 0;

}
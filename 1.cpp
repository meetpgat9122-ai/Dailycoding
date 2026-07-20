#include <iostream>
using namespace std;

// void print(int count)
// {

//     if (count == 3)
//     {
//         return;
//     }
//     cout << count << endl;

//     print(count + 1);
// }

// priting your name 5 times
//  void printname(int count){
// if(count==5){
//     return ;
// }
// cout<< "PRIYANSHU"<<endl;
// printname(count+1);

//  }

// Print linearly from 1 to N
// void linear(int n){
//     if( n==11){
//         return;

//     }
//      cout<<n << endl;
//      linear(n+1);
// }

// print N to 1
// void opposite(int n ){
//     if( n==0){
//         return;
//     }
//     cout<<n <<endl;
//     opposite(n-1);
// }
// int sum(int n)
// {
//     if (n>10)
//     {
//         return 0;
//     }
//      return (n + sum(n + 1));

// }

// reverse an array using recursion
// void reverseanarray( int i,int j,vector<int>&arr){
// if(i>=j){
//     return ;
// }
// swap(arr[i],arr[j]);
// reverseanarray(i+1,j-1,arr);
// }

// checking palindrome
// int palindromecheck(int n, int reversenumber = 0)
// {
//     if (n == 0)
//     {
//         return reversenumber;
//     }
//     int digit = n % 10;
//     reversenumber = reversenumber * 10 + digit;
//     return palindromecheck(n / 10, reversenumber);
// }

// nth fibonacci number
int fibonacci(int n)
{
    if (n <= 1)
    {
        return  n ;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}
int main()
{

    // print(0);
    // printname(0);
    // linear(1);
    // opposite(10);
    //  cout<< sum(1);
    // vector<int> arr={1,2,3,4,5};
    // reverseanarray(0,arr.size()-1,arr);
    // for(int i=0;i<arr.size();i++){
    //     cout<<arr[i]<<" ";
    // }
    // int reversenumber=0;
    // int n = 2222333;
    // int newnumber = palindromecheck(n, 0);
    // if (n == newnumber)
    // {
    //     cout << "yes";
    // }
    // else
    //     cout << " no ";
    cout<< fibonacci(6);
}
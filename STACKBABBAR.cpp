//  #include<iostream>
//  #include<stack>
//  #include <vector>
// using namespace std ;
// //  int main(){
//  stack<int>s;
// //  // push operation
// //  s.push(3);
// //  s.push(4);
// //   s.pop();
// //  cout<<s.top();
// //  cout<<endl;
// // if(s.empty()){

// //     cout<< " stack is empty ";

// // }
// //  else
// //  cout<<" stack is not empty ";
// // cout<<endl;

// // cout<<" size of staskc is"<<s.size();

// // IMPLEMRNTATION OF STACK
// class stack{
//     public:

//     // properties
//   //  stack can be implemented by array and LL
// int *arr;
// int top;
// int size;
// // behavior
//  s( int size){
//     this->size=size;
//     arr=new int[size];
//     top=-1;
//  } // if(size-top>1) to space available hai kuki top=-1 hai na abhi
//  void push( int element ){
// if(top-size>1){
//   top++;
//   arr[top]=element;
// }
// else{
//   cout<<" stack overflow ";

// }

//  }
//   void pop(){
// if (top>=0)
// {
//   top--;/* code */
// }
// else{
//   cout<<" stack undderflow ";

// }

//   }
//  int top(){

//  }

//  int peek(){
// if(top>=0 && top<size){
//   return arr[top];

// }
// else{
//   cout<<" stack is empty ";
// }
//  }
//  bool isempty(){
//     if(top==-1 ){
//     return true ;

//     }
//     else{
//       return false ;
//     }
//  }
// };

// 1.  reverse string using stack

//  stack <char>s;
//  s.push('p');
//  s.push('r');
//  s.push('i');
//  s.push('y');
//  s.push('a');

// another way

//   string str="priya";
//   stack<char> s;
//   for(int i =0;i<str.length();i++){
//     char ch =str[i];
//     s.push(ch);
//   } // copying the string in to stack.

//   while(!s.empty()){
//   cout<<s.top();
//   s.pop();
// }

// DELETING THE MIDDLE ELEMENT OF THE STACK

#include <iostream>
#include <stack>
#include <vector>
using namespace std;

// void deleteMid(stack<int>&st , int size){
// vector<int>v ;
// while(!st.empty()){
//   v.push_back(st.top());
//   st.pop();

// }
//  int mid=size/2;
//  v.erase(v.begin()+mid);

//   // copy the remaining elelemnts
//    for(int i =v.size()-1;i>=0;i--){
//     st.push(v[i]);

//    }
// }

// INSERT AN ELEMENT AT ITS BOTTOM IN A GIVEN STACK

// void insertatbottom(stack<int> &st, int x)
// {
//   vector<int> v;
//   while (!st.empty())
//   {
//     v.push_back(st.top());
//     st.pop();
//   }

//   int size2 = v.size() + 1;
//   v.push_back(x);
//   for (int i = v.size()-1; i >= 0; i--)
//   {
//     st.push(v[i]);
//   }
// }


// REVERSE STACK 
void insertatbottom(stack <int> &st, int element){
  if(st.empty()){
st.push(element);
return ;
  }
  int num =st.top();
  st.pop();

  // recursive call 
  insertatbottom(st,element);
st.push(num);
}
void reversestack(stack <int> &st){

  // base case 
  if(st.empty()){
    return  ;
  }
  int num =st.top();
  st.pop();
// recursive call
 reversestack(st);
 insertatbottom( st , num);

}


int main()
{
  stack<int> st;
  st.push(10);
  st.push(20);
  st.push(30);
  st.push(40);
  st.push(50);

  // int size1 = st.size();

  // deleteMid(st, size1);

  // while (!st.empty()) {
  //     int p = st.top();
  //     st.pop();
  //     cout << p << " ";
  // }

  // while(!st.empty()){
  //   int top=st.top();
  //   st.pop();
  //   cout<< top<<" ";
  // } ye delete walw ka

  // ab ye insert at last wala

  // insertatbottom(st, 9);
  reversestack(st);
  while (!st.empty())
  {
    int top = st.top();
    st.pop();
    cout << top << " ";
  }
}
#include <iostream>
using namespace std;
bool  prints(int index, vector<int> &ds, int s, int sum, int arr[], int n)
{
    if (index == n)
    {
        if (s == sum)
        {
            for (auto it : ds)
                cout << it << " ";
            cout << endl;
            return true ;
        }
        // condition not satisfied 
        return false   ;
    }
    ds.push_back(arr[index]);
    s += arr[index];
     if(prints(index + 1, ds, s, sum, arr, n)==true){
        return true ; 
     }
     s -= arr[index];
  
    ds.pop_back();

    // not pick

    if( prints(index + 1, ds, s, sum, arr, n)){
        return true ;
    }
    return false ;
    // i am avoiding the future recursive call if i got  the answer 
}
int main()
{

    int arr[] = {1, 2, 1};
    int n = 3;
    int sum = 2;
    vector<int> ds;
    prints(0, ds, 0, sum, arr, n);

}
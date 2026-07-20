#include <iostream>
using namespace std;
int  prints(int index, int s, int sum, int arr[], int n)
// ds ka need nhi hai 
{
    if (index == n)
    {
        if (s == sum)
        {
            // for (auto it : ds)
            //     cout << it << " ";
            // cout << endl;
            // no need to print the ds 

            return 1 ;
        }
       else  return 0 ;
    }
   
    s += arr[index];
     int l =prints(index + 1, s, sum, arr, n);
     s -= arr[index];
  
  

    // not pick

   int r = prints(index + 1, s, sum, arr, n);
   return l+r ;
}
int main()
{

    int arr[] = {1, 2, 1};
    int n = 3;
    int sum = 2;
    
   cout<< prints(0, 0, sum, arr, n);

} 
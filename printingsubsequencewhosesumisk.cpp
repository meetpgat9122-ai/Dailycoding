#include <iostream>
using namespace std;
void prints(int index, vector<int> &ds, int s, int sum, int arr[], int n)
{
    int count =0;

    if (index == n)
    {
        if (s == sum)
        {
            for (auto it : ds)
                cout << it << " ";
        
          
            

        }
   
        return;
    }
    ds.push_back(arr[index]);
    s += arr[index];
     prints(index + 1, ds, s, sum, arr, n);
     s -= arr[index];
  
    ds.pop_back();

    // not pick

    prints(index + 1, ds, s, sum, arr, n);
}
int main()
{

    int arr[] = {2,3,6,7};
    int n = 4;
    int sum = 7;
    vector<int> ds;
    prints(0, ds, 0, sum, arr, n);
 

}
#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int> &arr, int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;
    vector<int> L(n1), R(n2); // create temp vector
    // copy left array's element  to L vector
    for (int i = 0; i < n1; i++)
    {
        L[i] = arr[left + i];
    }
    // copy right array's element  to R vector
    for (int j = 0; j < n2; j++)
    {
        R[j] = arr[mid + 1 + j];
    }
    int i = 0, j = 0, k = left;

    // edge cases ...
    while (i < n1 && j < n2) // Step 1: compare and merge
    {
        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1) // Step 2: copy remaining of L (if any)
        arr[k++] = L[i++];

    while (j < n2) // Step 3: copy remaining of R (if any)
        arr[k++] = R[j++];
}

void mergesort(vector<int> &arr, int left, int right)
{
    if (left >= right)
    {
        return;
    }
    int mid = left + (right - left) / 2;
    mergesort(arr, left, mid);
    mergesort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}
int main()
{
    // int arr[] = {30, 43, 12, 50, 67};
    vector<int> arr = {30, 43, 12, 50, 67};
    cout << "before sorting";
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    mergesort(arr, 0, arr.size() - 1);

    cout << endl;
    cout << " after sorting ";

    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}


// T.C O(nlogn)
// S.C O(n)
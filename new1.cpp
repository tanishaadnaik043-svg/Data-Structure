#include<iostream>
using namespace std;
int main()
{

int arr[5]={10,20,15,30,40};

int max=arr[0];
int min=arr[0];

for (int i = 1; i < 5; i++)
{
if (arr[i] > max)
{
 max = arr[i];
 }
 if (arr[i] < min)
 {
  min = arr[i];
  }
  }
   cout << "Maximum element = " << max << endl;
    cout << "Minimum element = " << min << endl;
      return 0;
}





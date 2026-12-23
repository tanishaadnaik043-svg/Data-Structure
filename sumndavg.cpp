#include<iostream>
using namespace std;

int main()
{
int arr[5] = {10, 20, 30, 40, 50};

int sum = 0;
float average;

for (int i = 0; i < 5; i++)
{
sum = sum + arr[i];
}

average = (float)sum / 5;

cout << "Sum of array elements = " << sum << endl;
cout << "Average of array elements = " << average << endl;

return 0;

}


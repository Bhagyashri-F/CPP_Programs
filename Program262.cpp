#include<iostream>
using namespace std;

template <class T>
void Display(T Arr[],int iLength)
{
    int iCnt = 0;
    cout<<"Elements of the array are : \n";
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        cout<<Arr[iCnt]<<"\n";
    }
}

template <class T>
T Addition(T Arr[],int iLength)
{
    T sum = 0;
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        sum = sum + Arr[iCnt];
    }

    return sum;
}

int main()
{
    int Size;
    int iCnt = 0;
    float fRet = 0.0f;

    cout<<"Enter number of elements you want to enter : \n";
    cin>>Size;

    float * Ptr = new float[Size];
    
    cout<<"Enter the elements : \n";
    for(iCnt = 0; iCnt < Size; iCnt++)
    {
        cin>>Ptr[iCnt];
    }

    Display(Ptr,Size);

    fRet = Addition(Ptr,Size);

    cout<<"Addition is : "<<fRet<<"\n";

    delete []Ptr;


    return 0;
}
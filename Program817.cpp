// Generic implementation of stack

#include<iostream>
using namespace std;

template<class T>
struct Stacknode
{
    T data;
    struct Stacknode<T>* next;
};

template<class T>
class StackX
{
    private:
        struct Stacknode<T> * first;
        int iCount;

    public:
        StackX();
        void Push(T);
        T Pop();
        void Display();
        int Count();
};

template<class T>
StackX<T> :: StackX()
{
    first = NULL;
    iCount = 0;
}

template<class T>
void StackX<T>::Push(T no) //InsertFirst
{
    struct Stacknode<T> * newn = NULL;

    newn = new Stacknode<T>;

    newn -> data = no;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    iCount++;
}

template<class T>
T StackX<T>::Pop()       //DeleteFirst
{
    struct Stacknode<T> * temp = NULL;
    T value;

    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return NULL;
    }
    else
    {
        temp = first;
        value = temp -> data;

        first = first -> next;
        delete temp;

        iCount--;
        return value;
    }
}

template<class T>
void StackX<T>::Display()
{
    struct Stacknode<T> * temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp -> data<<" |\n";
        temp = temp -> next;
    }
}

template<class T>
int StackX<T>::Count()
{
    return iCount;
}

int main()
{
    StackX<double> * sobj = new StackX<double>();
    double iRet = 0.0;

    sobj->Push(10.12);
    sobj->Push(20.21);
    sobj->Push(30.34);
    sobj->Push(40.62);
    sobj->Push(50.98);

    sobj->Display();
    iRet = sobj->Count();
    cout<<"Number of elements of Stack : "<<iRet<<"\n";

    iRet = sobj->Pop();
    cout<<"Popped element : "<<iRet<<"\n";

    iRet = sobj->Pop();
    cout<<"Popped element : "<<iRet<<"\n";

    iRet = sobj->Pop();
    cout<<"Popped element : "<<iRet<<"\n";

    sobj->Display();
    iRet = sobj->Count();
    cout<<"Number of elements of Stack : "<<iRet<<"\n";

    delete sobj;

    return 0;
}
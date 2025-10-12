//Implementing Generic Singly Linear LL in C++

#include<iostream>
using namespace std;

template<class T>
struct node
{
    T data;
    struct node<T> *next;
};

template<class T>
class SinglyLLL
{
    private:
        struct node<T> *first;
        T iCount;
        
    public:
        SinglyLLL();
        void InsertFirst(T);
        void InsertLast(T);
        void InsertAtPos(T, int);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int);
        void Display();
        int Count();
};

template<class T>
SinglyLLL<T>::SinglyLLL()
{
    first = NULL;
    iCount = 0;
}

template<class T>
void SinglyLLL<T>::InsertFirst(T no)
{
    struct node<T> * newn = NULL;
    newn = new node<T>();

    newn -> data = no;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    iCount++;
}

template<class T>
void SinglyLLL<T>::InsertLast(T no)
{
    struct node<T> * newn = NULL;
    struct node<T> * temp = NULL;

    newn = new node<T>();

    newn -> data = no;
    newn -> next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }
    iCount++;
}

template<class T>
void SinglyLLL<T>::InsertAtPos(T no, int pos)
{
    int iCnt = 0;
    struct node<T>* newn = NULL;
    struct node<T>* temp = NULL;

    if((pos < 1) || (pos > iCount + 1))
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new node<T>();

        newn -> data = no;
        newn -> next = NULL;

        temp = first;

        for(iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next = newn;

        iCount++;
    }
}

template<class T>
void SinglyLLL<T>::DeleteFirst()
{
    struct node<T> * temp = NULL;

    if(first == NULL)
    {
        cout<<"LL is empty\n";
        return;
    }

    temp = first;
    first = first -> next;
    free(temp);

    iCount--;
}

template<class T>
void SinglyLLL<T>::DeleteLast()
{
    struct node<T> * temp = NULL;

    if(first == NULL)
    {
        cout<<"LL is empty\n";
        return;
    }

    if(first -> next == NULL)
    {
        free(first);
    }
    else
    {
        temp = first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = NULL;
        free(temp -> next);
    }

    iCount--;
}

template<class T>
void SinglyLLL<T>::DeleteAtPos(int pos)
{
    int iCnt = 0;
    struct node<T>* temp = NULL;
    struct node<T>* target = NULL;

    if((pos < 1) || (pos > iCount))
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp -> next = target -> next;

        free(target);

        iCount--;
    }
}

template<class T>
void SinglyLLL<T>::Display()
{
    struct node<T> * temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp -> data<<" | -> ";
        temp = temp -> next;
    }
    cout<<"NULL\n";
}

template<class T>
int SinglyLLL<T>::Count()
{
    return iCount;
}

int main()
{
    int iRet = 0;
    SinglyLLL<double> *sobj = new SinglyLLL<double>();

    sobj->InsertFirst(51.11);
    sobj->InsertFirst(21.11);
    sobj->InsertFirst(11.32);

    sobj->InsertLast(101.11);
    sobj->InsertLast(111.11);
    sobj->InsertLast(121.11);

    sobj->Display();
    iRet = sobj->Count();
    cout<<"Total elements : "<<iRet<<"\n";

    sobj->InsertAtPos(105.21,5);
    sobj->Display();
    iRet = sobj->Count();
    cout<<"Total elements : "<<iRet<<"\n";

    sobj->DeleteAtPos(5);
    sobj->Display();
    iRet = sobj->Count();
    cout<<"Total elements : "<<iRet<<"\n";

    sobj->DeleteFirst();
    sobj->Display();
    iRet = sobj->Count();
    cout<<"Total elements : "<<iRet<<"\n";

    sobj->DeleteLast();
    sobj->Display();
    iRet = sobj->Count();
    cout<<"Total elements : "<<iRet<<"\n";

    return 0;
}
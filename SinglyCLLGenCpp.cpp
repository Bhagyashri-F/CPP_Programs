//Implementing Generic Singly Circular LL in C++

#include<iostream>
using namespace std;

template<class T>
struct node
{
    T data;
    struct node<T> * next;
};

template<class T>
class SinglyCLL
{
    private:
        struct node<T> * first;
        struct node<T> * last;
        int iCount;

    public:
        SinglyCLL();
        void InsertFirst(T);
        void InsertLast(T);
        void InsertAtPos(T,int);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int);
        void Display();
        int Count();
};

template<class T>
SinglyCLL<T>::SinglyCLL()
{
    first = NULL;
    last = NULL;
    iCount = 0;
}

template<class T>
void SinglyCLL<T>::InsertFirst(T no)
{
    struct node<T> * newn = NULL;

    newn = new node<T>();

    newn -> data = no;
    newn -> next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn -> next = first;
        first = newn;
    }

    last -> next = first;
    iCount++;
}

template<class T>
void SinglyCLL<T>::InsertLast(T no)
{
    struct node<T> * newn = NULL;

    newn = new node<T>();

    newn -> data = no;
    newn -> next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last -> next = newn;
        last = newn;
    }

    last -> next = first;
    iCount++;
}

template<class T>
void SinglyCLL<T>::InsertAtPos(T no,int pos)
{
    int iCnt = 0;
    struct node<T> * newn = NULL;
    struct node<T> * temp = NULL;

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
        temp = first;

        newn = new node<T>();

        newn -> data = no;
        newn -> next = NULL;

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
void SinglyCLL<T>::DeleteFirst()
{
    struct node<T> * temp = NULL;
    if((first == NULL) && (last == NULL))
    {
        cout<<"LL is empty\n";
        return;
    }
    else if(first == last)
    {
        first = NULL;
        last = NULL;
        last -> next = first;
        free(first);
    }
    else
    {
        temp = first;

        first = first -> next;
        free(temp);

        last -> next = first;
    }

    iCount--;
}

template<class T>
void SinglyCLL<T>::DeleteLast()
{
    struct node<T> * temp = NULL;
    if((first == NULL) && (last == NULL))
    {
        cout<<"LL is empty\n";
        return;
    }
    else if(first == last)
    {
        first = NULL;
        last = NULL;
        last -> next = first;
        free(first);
    }
    else
    {
        temp = first;

        while(temp -> next -> next != first)
        {
            temp = temp -> next;
        }

        last = temp;

        free(last -> next);

        last -> next = first;
    }
    iCount--;
}

template<class T>
void SinglyCLL<T>::DeleteAtPos(int pos)
{
    int iCnt = 0;
    struct node<T> * temp = NULL;
    struct node<T> * target = NULL;

    if((pos < 1) && (pos > iCount))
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
void SinglyCLL<T>::Display()
{
    struct node<T> * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        cout<<"LL empty\n";
        return;
    }

    temp = first;

    do
    {
        cout<<"| "<<temp -> data<<" | -> ";
        temp = temp -> next;
    }while(temp != first);

    cout<<"\n";
}

template<class T>
int SinglyCLL<T>::Count()
{
    return iCount;
}

int main()
{
    double iRet = 0;
    SinglyCLL<int> * sobj = new SinglyCLL<int>();
    SinglyCLL<double> * sobj2 = new SinglyCLL<double>();

    sobj->InsertFirst(51);
    sobj->InsertFirst(21);
    sobj->InsertFirst(11);

    sobj->InsertLast(101);
    sobj->InsertLast(111);
    sobj->InsertLast(121);

    sobj -> Display();
    iRet = sobj->Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    sobj->InsertAtPos(105, 5);

    sobj -> Display();
    iRet = sobj->Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    sobj -> DeleteAtPos(5);

    sobj -> Display();
    iRet = sobj->Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    sobj->DeleteFirst();

    sobj -> Display();
    iRet = sobj->Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    sobj -> DeleteLast();

    sobj -> Display();
    iRet = sobj->Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    cout<<"--------------------------------------------------------------------------------\n";
    cout<<"--------------------------------DOUBLE----------------------------------";
    cout<<"--------------------------------------------------------------------------------\n";

    sobj2->InsertFirst(51.65);
    sobj2->InsertFirst(21.65);
    sobj2->InsertFirst(11.65);

    sobj2->InsertLast(101.65);
    sobj2->InsertLast(111.65);
    sobj2->InsertLast(121.65);

    sobj2 -> Display();
    iRet = sobj2->Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    sobj2->InsertAtPos(105.76, 5);

    sobj2 -> Display();
    iRet = sobj2->Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    sobj2 -> DeleteAtPos(5);

    sobj2 -> Display();
    iRet = sobj2->Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    sobj2->DeleteFirst();

    sobj2 -> Display();
    iRet = sobj2->Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    sobj2 -> DeleteLast();

    sobj2 -> Display();
    iRet = sobj2->Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    return 0;
}
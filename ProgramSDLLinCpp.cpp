#include<iostream>
using namespace std;

typedef struct snode
{
    int data;
    struct snode * next;
}SNODE, * PSNODE;

typedef struct dnode
{
    int data;
    struct dnode * next;
    struct dnode * prev;
}DNODE, * PDNODE;

class SinglyLLL
{
    private:
        PSNODE first;
        int iCount;
    
    public:
        SinglyLLL()
        {
            first = NULL;
            iCount = 0;
        }

        void InsertFirst(int no)
        {
            PSNODE newn = NULL;

            newn = new SNODE;
            newn->data = no;
            newn->next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn -> next = first;
                first = newn;
            }
            iCount++;
        }

        void InsertLast(int no)
        {
            PSNODE newn = NULL;
            PSNODE temp = NULL;

            newn = new SNODE;
            newn->data = no;
            newn->next = NULL;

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

        void InsertAtPos(int no, int pos)
        {
            PSNODE newn = NULL;
            PSNODE temp = NULL;
            int iCnt = 0;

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

                newn = new SNODE;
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

        void DeleteFirst()
        {
            PSNODE temp = NULL;

            if(first == NULL)
            {
                cout<<"Linked List is empty\n";
                return;
            }
            else if(first -> next == NULL)
            {
                first = NULL;
                free(first);
            }
            else
            {
                temp = first;
                first = first -> next;
                free(temp);
            }
            iCount--;
        }

        void DeleteLast()
        {
            PSNODE temp = NULL;

            if(first == NULL)
            {
                cout<<"Linked List is empty\n";
                return;
            }
            else if(first -> next == NULL)
            {
                first = NULL;
                free(first);
            }
            else
            {
                temp = first;

                while(temp -> next -> next != NULL)
                {
                    temp = temp -> next;
                }

                free(temp -> next);
                temp -> next = NULL;
            }
            iCount--;
        }

        void DeleteAtPos(int pos)
        {
            PSNODE temp = NULL;
            PSNODE target = NULL;

            int iCnt = 0;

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

        void Display()
        {
            PSNODE temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp -> data<<" | -> ";
                temp = temp -> next;
            }
            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }
};

class SinglyCLL
{
    private:
        PSNODE first;
        PSNODE last;
        int iCount;
    
    public:
        SinglyCLL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int no)
        {
            PSNODE newn = NULL;

            newn = new SNODE;
            newn->data = no;
            newn->next = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;

                last -> next = first;
            }
            else
            {
                newn -> next = first;
                first = newn;
                last -> next = first;
            }
            iCount++;
        }

        void InsertLast(int no)
        {
            PSNODE newn = NULL;

            newn = new SNODE;
            newn->data = no;
            newn->next = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;

                last -> next = first;
            }
            else
            {
                last -> next = newn;
                last = newn;

                last -> next = first;
            }
            iCount++;
        }

        void InsertAtPos(int no, int pos)
        {
            PSNODE newn = NULL;
            PSNODE temp = NULL;
            int iCnt = 0;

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

                newn = new SNODE;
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

        void DeleteFirst()
        {
            if((first == NULL) && (last == NULL))
            {
                cout<<"Linked List is empty\n";
                return;
            }
            else if(first == last)
            {
                first = NULL;
                last = NULL;
                free(first);
            }
            else
            {
                first = first -> next;
                free(last -> next);
                last -> next = first;
            }
            iCount--;
        }

        void DeleteLast()
        {
            PSNODE temp = NULL;

            if(first == NULL)
            {
                cout<<"Linked List is empty\n";
                return;
            }
            else if(first == last)
            {
                first = NULL;
                last = NULL;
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

        void DeleteAtPos(int pos)
        {
            PSNODE temp = NULL;
            PSNODE target = NULL;

            int iCnt = 0;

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

        void Display()
        {
            PSNODE temp = NULL;

            if((first == NULL) && (last == NULL))
            {
                cout<<"Empty LinkedList\n";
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

        int Count()
        {
            return iCount;
        }
};

class DoublyLLL
{
    private:
        PDNODE first;
        int iCount;
    
    public:
        DoublyLLL()
        {
            first = NULL;
            iCount = 0;
        }

        void InsertFirst(int no)
        {
            PDNODE newn = NULL;

            newn = new DNODE;

            newn -> data = no;
            newn -> next = NULL;
            newn -> prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn -> next = first;
                first -> prev = newn;
                first = newn;
            }
            iCount++;
        }

        void InsertLast(int no)
        {
            PDNODE newn = NULL;
            PDNODE temp = NULL;

            newn = new DNODE;

            newn -> data = no;
            newn -> next = NULL;
            newn -> prev = NULL;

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
                newn -> prev = temp;
            }
            iCount++;
        }

        void InsertAtPos(int no, int pos)
        {
            PDNODE newn = NULL;
            PDNODE temp = NULL;

            int iCnt = 0;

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

                newn = new DNODE;

                newn -> data = no;
                newn -> next = NULL;
                newn -> prev = NULL;

                for(iCnt = 1; iCnt < pos - 1; iCnt++)
                {
                    temp = temp -> next;
                }

                newn -> next = temp -> next;
                temp -> next -> prev = newn;
                temp -> next = newn;
                newn -> prev = temp;
            }
        }

        void DeleteFirst()
        {
            PDNODE temp = NULL;

            if(first == NULL)
            {
                cout<<"Invalid Position\n";
                return;
            }
            else if(first -> next == NULL)
            {
                free(first);
                first = NULL;
            }
            else
            {
                temp = first;
                first = first -> next;
                first -> prev = NULL;
            }
            iCount--;
        }

        void DeleteLast()
        {
            PDNODE temp = NULL;

            if(first == NULL)
            {
                cout<<"Invalid Position\n";
                return;
            }
            else if(first -> next == NULL)
            {
                free(first);
                first = NULL;
            }
            else
            {
                temp = first;

                while(temp -> next -> next != NULL)
                {
                    temp = temp -> next;
                }
                free(temp -> next);
                temp -> next = NULL;
            }
            iCount--;
        }

        void DeleteAtPos(int pos)
        {
            PDNODE temp = NULL;

            int iCnt = 0;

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

                temp -> next = temp -> next -> next;
                free(temp -> next -> prev);
                temp -> next -> prev = temp;
            }
        }

        void Display()
        {
            PDNODE temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp -> data<<" | <=> ";
                temp = temp -> next;
            }

            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }
};

class DoublyCLL
{
    private:
        PDNODE first;
        PDNODE last;
        int iCount;
    
    public:
        DoublyCLL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int no)
        {
            PDNODE newn = NULL;

            newn = new DNODE;

            newn -> data = no;
            newn -> next = NULL;
            newn -> prev = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;

                last -> next = first;
                first -> prev = last;
            }
            else
            {
                newn -> next = first;
                first -> prev = newn;
                first = newn;

                last -> next = first;
                first -> prev = last;
            }
            iCount++;
        }

        void InsertLast(int no)
        {
            PDNODE newn = NULL;

            newn = new DNODE;

            newn -> data = no;
            newn -> next = NULL;
            newn -> prev = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;

                last -> next = first;
                first -> prev = last;
            }
            else
            {
                last -> next = newn;
                newn -> prev = last;
                last = newn;

                last -> next = first;
                first -> prev = last;
            }
            iCount++;
        }

        void InsertAtPos(int no, int pos)
        {
            PDNODE newn = NULL;
            PDNODE temp = NULL;

            int iCnt = 0;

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

                newn = new DNODE;

                newn -> data = no;
                newn -> next = NULL;
                newn -> prev = NULL;

                for(iCnt = 1; iCnt < pos - 1; iCnt++)
                {
                    temp = temp -> next;
                }

                newn -> next = temp -> next;
                temp -> next -> prev = newn;
                temp -> next = newn;
                newn -> prev = temp;

                iCount++;
            }
        }

        void DeleteFirst()
        {
            if((first == NULL) && (last == NULL))
            {
                cout<<"Invalid Position\n";
                return;
            }
            else if(first == last)
            {
                free(first);
                first = NULL;
                last = NULL;
            }
            else
            {
                first = first -> next;
                free(last -> next);

                last -> next = first;
                first -> prev = last;
            }
            iCount--;
        }

        void DeleteLast()
        {
            if((first == NULL) && (last == NULL))
            {
                cout<<"Invalid Position\n";
                return;
            }
            else if(first == last)
            {
                free(first);
                first = NULL;
                last = NULL;
            }
            else
            {
                last = last -> prev;

                free(last -> next);

                last -> next = first;
                first -> prev = last;
            }
            iCount--;
        }

        void DeleteAtPos(int pos)
        {
            PDNODE temp = NULL;

            int iCnt = 0;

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

                temp -> next = temp -> next -> next;
                free(temp -> next -> prev);
                temp -> next -> prev = temp;

                iCount--;
            }
        }

        void Display()
        {
            PDNODE temp = NULL;

            if((first == NULL) && (last == NULL))
            {
                cout<<"Invalid position\n";
                return;
            }

            temp = first;

            do
            {
                cout<<"| "<<temp -> data<<" | <=> ";
                temp = temp -> next;
            }while(temp != first);

            cout<<"\n";
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyLLL singlylll;
    SinglyCLL singlycll;
    DoublyLLL doublyLLL;
    DoublyCLL doublyCLL;
    int iRet = 0;

    cout<<"----------------------------------------------------------------------------------\n";
    cout<<"Singly Linear Linked List\n";
    cout<<"----------------------------------------------------------------------------------\n";

    singlylll.InsertFirst(51);
    singlylll.InsertFirst(21);
    singlylll.InsertFirst(11);

    singlylll.InsertLast(101);
    singlylll.InsertLast(111);
    singlylll.InsertLast(121);

    singlylll.Display();
    iRet = singlylll.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    singlylll.InsertAtPos(105, 5);

    singlylll.Display();
    iRet = singlylll.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    singlylll.DeleteAtPos(5);

    singlylll.Display();
    iRet = singlylll.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    singlylll.DeleteFirst();

    singlylll.Display();
    iRet = singlylll.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    singlylll.DeleteLast();

    singlylll.Display();
    iRet = singlylll.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    cout<<"----------------------------------------------------------------------------------\n";
    cout<<"Singly Circular Linked List\n";
    cout<<"----------------------------------------------------------------------------------\n";

    singlycll.InsertFirst(51);
    singlycll.InsertFirst(21);
    singlycll.InsertFirst(11);

    singlycll.InsertLast(101);
    singlycll.InsertLast(111);
    singlycll.InsertLast(121);

    singlycll.Display();
    iRet = singlycll.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    singlycll.InsertAtPos(105, 5);

    singlycll.Display();
    iRet = singlycll.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    singlycll.DeleteAtPos(5);

    singlycll.Display();
    iRet = singlycll.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    singlycll.DeleteFirst();

    singlycll.Display();
    iRet = singlycll.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    singlycll.DeleteLast();

    singlycll.Display();
    iRet = singlycll.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    cout<<"----------------------------------------------------------------------------------\n";
    cout<<"Doubly Linear Linked List\n";
    cout<<"----------------------------------------------------------------------------------\n";

    doublyLLL.InsertFirst(51);
    doublyLLL.InsertFirst(21);
    doublyLLL.InsertFirst(11);

    doublyLLL.InsertLast(101);
    doublyLLL.InsertLast(111);
    doublyLLL.InsertLast(121);

    doublyLLL.Display();
    iRet = doublyLLL.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    doublyLLL.InsertAtPos(105, 5);

    doublyLLL.Display();
    iRet = doublyLLL.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    doublyLLL.DeleteAtPos(5);

    doublyLLL.Display();
    iRet = doublyLLL.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    doublyLLL.DeleteFirst();

    doublyLLL.Display();
    iRet = doublyLLL.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    doublyLLL.DeleteLast();

    doublyLLL.Display();
    iRet = doublyLLL.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    cout<<"----------------------------------------------------------------------------------\n";
    cout<<"Doubly Circular Linked List\n";
    cout<<"----------------------------------------------------------------------------------\n";

    doublyCLL.InsertFirst(51);
    doublyCLL.InsertFirst(21);
    doublyCLL.InsertFirst(11);

    doublyCLL.InsertLast(101);
    doublyCLL.InsertLast(111);
    doublyCLL.InsertLast(121);

    doublyCLL.Display();
    iRet = doublyCLL.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    doublyCLL.InsertAtPos(105, 5);

    doublyCLL.Display();
    iRet = doublyCLL.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    doublyCLL.DeleteAtPos(5);

    doublyCLL.Display();
    iRet = doublyCLL.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    doublyCLL.DeleteFirst();

    doublyCLL.Display();
    iRet = doublyCLL.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    doublyCLL.DeleteLast();

    doublyCLL.Display();
    iRet = doublyCLL.Count();
    cout<<"Total nodes : "<<iRet<<"\n";

    return 0;
}
#include<iostream>
using namespace std;

#pragma pack(1)
struct node 
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class DoublyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        DoublyCL()
        {
            cout<<"Object created successfully\n";
            
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;
             
            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                newn->next->prev = newn;
                first = newn;
            }
            last->next=first;
            first->prev = last;
            iCount++;
            
        }

        void InserLast(int iNo)
        {
             PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;
             
            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
               last->next = newn;
               newn->prev = last;
               last = newn;
            }
            last->next=first;
            first->prev = last;
            iCount++;
        }

        

        void DeleteFirst()
        {
            if((first == NULL) && (last == NULL))
            {
                return;
            }
            else if(first == last )
            {
                delete first;
                first = NULL;
                last = NULL;
                
            }
            else
            {
                first = first->next;
                first->prev = last;
                delete last->next;
                
            }
            last->next = first;
            first->prev = last;
            iCount--;
        }

        void DeleteLast()
        {
            PNODE target = NULL;

            if((first == NULL) && (last == NULL))
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
                
            }
            else
            {
               target = last;
               last = last->prev;
               delete target;
            }
            last->next = first;
            first->prev = last;
            iCount--;
        }
        

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;

            int i =0;
            int iSize = 0;

            iSize = Count();

            if(iPos < 1 || iPos > iSize+1)
            {
                cout<<"Invalid Position";
                return;
            }
            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iSize+1)
            {
                InserLast(iNo);
            }
            else
            {
                newn = new NODE;

                newn->data = iNo;
                newn->next = NULL;
                temp = first;

                for(i = 1; i<iPos-1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next->prev = newn;
                temp->next = newn;
                newn->prev = temp;
                
                iCount++;
            }
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;

            int i =0;
            int iSize = 0;

            iSize = Count();

            if(iPos < 1 || iPos > iSize)
            {
                cout<<"Invalid Position";
                return;
            }
            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iSize)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(i = 1; i<iPos-1; i++)
                {
                    temp = temp->next;
                }

                target = temp->next;
                temp->next = temp->next->next;
                temp->next->prev = temp;

                delete target;
                
                iCount--;
        }
        }

        void Display()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            cout<<"NULL<=>";
            do
            {
                cout<<"|"<<first->data<<"| <=>";
                first = first -> next;
            } while (first != last->next);
            cout<<"NULL\n";
            
        }

        int Count()
        {
            return iCount;
        }
        
};


int main()
{

    DoublyCL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.InserLast(101);
    obj.InserLast(111);
    obj.InserLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;
/*
    obj.DeleteFirst();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;
*/

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

   obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    return EXIT_SUCCESS;
}
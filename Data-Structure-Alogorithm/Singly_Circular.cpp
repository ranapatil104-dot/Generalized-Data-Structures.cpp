#include<iostream>
using namespace std;

#pragma pack(1)
struct node 
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        SinglyCL()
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
             
            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }
            last->next=first;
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
               last = newn;
            }
            last->next=first;
            iCount++;
        }

        

        void DeleteFirst()
        {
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
                first = first->next;
                delete last->next;
                
                last->next = first;
            }
            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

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
                temp = first;
                while(temp ->next != last)
                {
                    temp = temp->next;
                }
                delete last;
                last = temp;
                
                last->next = first;
            }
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
                temp->next = newn;
                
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
            do
            {
                cout<<"|"<<first->data<<"| ->";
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

    SinglyCL obj;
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
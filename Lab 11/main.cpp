#include <iostream>
#include "QueTypeLL.h"
using namespace std;

bool isIdentical(QueTypeLL <char> myQueue1, QueTypeLL <char> myQueue2)
{
    char item1, item2;

    while(!myQueue1.IsEmpty() && !myQueue2.IsEmpty())
    {
        myQueue1.Dequeue(item1);
        myQueue2.Dequeue(item2);

        if(item1 == item2) return true;
        else return false;
    }

    if(myQueue1.IsEmpty() && myQueue2.IsEmpty()) return true;
    else return false;
}


int main()
{
    QueTypeLL <char> myQueue1;
    QueTypeLL <char> myQueue2;

    char item;
    int n;

    cout << "Enter how many characters for queue 1: ";
    cin >> n;

    for(int i = 0;i<n;i++)
    {
        cout << "Enter character " << i+1 << ": ";
        cin >> item;
        myQueue1.Enqueue(item);
    }

    cout << "Enter how many characters for queue 2: ";
    cin >> n;

    for(int i = 0;i<n;i++)
    {
        cout << "Enter character " << i+1 << ": ";
        cin >> item;
        myQueue2.Enqueue(item);
    }

    QueTypeLL <char> tempQueue;

    cout << "Queue 1 elements: " << endl;
    while(!myQueue1.IsEmpty())
    {
        myQueue1.Dequeue(item);
        tempQueue.Enqueue(item);
    }

    while(!tempQueue.IsEmpty())
    {
        tempQueue.Dequeue(item);
        cout << item << " ";
        myQueue1.Enqueue(item);
    }

    cout << endl;
    cout << "Queue 2 elements: " << endl;
    while(!myQueue2.IsEmpty())
    {
        myQueue2.Dequeue(item);
        tempQueue.Enqueue(item);
    }

    while(!tempQueue.IsEmpty())
    {
        tempQueue.Dequeue(item);
        cout << item << " ";
        myQueue2.Enqueue(item);
    }


    cout << endl;
    if(isIdentical(myQueue1,myQueue2)) cout << "Both Queues have identical elements!";
    else cout << "Both Queues have different elements!";

    return 0;
}

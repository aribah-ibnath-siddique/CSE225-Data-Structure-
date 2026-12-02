#include <iostream>
#include "quetype.cpp"
using namespace std;

int main()
{
    int n;
    cout << "Enter the number of integers in Queue: ";
    cin >> n;

    QueType<char> MyQueue(n);

    char item;

    for(int i = 0;i<n;i++)
    {
        cout << "Enter the value of index " << i << ": ";
        cin >> item;
        MyQueue.Enqueue(item);
    }

    cout << endl;
    cout << "Elements of the Queue: " << endl;
    QueType<char> tempQue(n);
    while(!MyQueue.IsEmpty())
    {
        MyQueue.Dequeue(item);
        cout << item << " ";
        tempQue.Enqueue(item);

    }

    while(!tempQue.IsEmpty())
    {
        tempQue.Dequeue(item);
        MyQueue.Enqueue(item);
    }


    cout << endl;
    if(MyQueue.IsEmpty()) cout << "My Queue is empty!" << endl;
    else cout << "My Queue is not empty!" << endl;

    if(tempQue.IsEmpty()) cout << "Temp Queue is empty!" << endl;
    else cout << "Temp Queue is not empty!" << endl;


    cout << endl;
    try {
       MyQueue.Enqueue('P');
    }
    catch(FullQueue e) {
    cout << "My Queue is full!";
    }

    try {
       tempQue.Dequeue(item);
    }
    catch(EmptyQueue e) {
    cout << "My Queue is empty!";
    }










    return 0;
}

// conditional statements

// if else (situation dependent)

#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter n: ";
    cin >> n;
    if (n % 2 == 0)
    {
        cout << "even number";
    }
    else
    {
        cout << "odd number";
    };

    cout << endl;

    int x;
    cout << "enter a number : ";
    cin >> x;
    if (x % 2 == 0)
        cout << "even number";
    if (x % 2 != 0)
        cout << "odd number";

    cout << endl;

    // absolute value

    int v;
    cout << "enter v: ";
    cin >> v;
    if (v >= 0)
    {
        cout << v;
    }
    else
    {
        cout << -v;
    };

    // si maths

    int cp, sp;
    cout << "enter the cost price: ";
    cin >> cp;
    cout << "enter the selling price: ";
    cin >> sp;

    if (cp > sp)
    {
        cout << "loss";
    }
    else
    {
        cout << "profit";
    };

    // three digit or not

    int t;
    cout << "enter a number: ";
    cin >> t;

    if (t > 99 and t < 1000)
    {
        cout << "three digit number";
    }
    else
        ;
    cout << "not a three digit number";
}

// form atriangle?

#include <iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout << "enter a: ";
    cin >> a;
    cout << "enter b: ";
    cin >> b;
    cout << "enter c: ";
    cin >> c;

    if (a + b > c && a + c > b && b + c > a)
    {
        cout << "can form a triangle";
    }
    else
    {
        cout << "cannot form a triangle";
    };

    // take three positive inputs and print the greatest of them

    int a, b, c;
    cout << "enter a: ";
    cin >> a;
    cout << "enter b: ";
    cin >> b;
    cout << "enter c: ";
    cin >> c;

    if (a > c && a > b)
    {
        cout << "a is the greatest";
    }
    else if (b > c && b > a)
    {
        cout << "b is the greatest";
    }
    else
    {
        cout << "c ";
    };

    // nested if else

    // greatest of three without using multiple conditions

    int a, b, c;
    cout << "enter a: ";
    cin >> a;
    cout << "enter b: ";
    cin >> b;
    cout << "enter c: ";
    cin >> c;

    if (a > b)
    {
        if (a > c)
        {
            cout << a << "is the greatest";
        }
        else
        {
            cout << c << "is the greatest";
        }
    }
    else
    {
        if (b > c)
        {
            cout << b << "iss the greatest";
        }
        else
        {
            cout << c << "is the greatest";
        }
    };

// ternary operators

//even odd

    int n;
    cout<<"enter number n: ";
    cin>>n;
    //(condition)? if true : if false ;
    (n%2 == 0) ? cout<<"even" : cout<<"odd";


// switch sttaements

// calculator


    int n1;
    cout << "enter number n1: ";
    cin >> n1;
    char op;
    cout << "enter op";
    cin >> op;
    int n2;
    cout << "enter number n2: ";
    cin >> n2;

    if (op == '+')
        cout << n1 + n2;
    if (op == '-')
        cout << n1 - n2;
    if (op == '*')
        cout << n1 * n2;
    if (op == '/')
        cout << n1 / n2;

    // using switch case statements

    int n1;
    cout << "enter number n1: ";
    cin >> n1;
    char op;
    cout << "enter op";
    cin >> op;
    int n2;
    cout << "enter number n2: ";
    cin >> n2;

    switch (op)
    {
    case '+':
        cout << n1 + n2;
            break;
    case '-':
        cout << n1 - n2;
            break;
    case '*':
        cout << n1 * n2;
            break;
    case '/':
        cout << n1 / n2;
            break;
    default:
        cout << "invalid operator";
    }
}
  




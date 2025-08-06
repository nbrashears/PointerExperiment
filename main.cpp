#include <iostream>

using namespace std;

void setX(int value)
{
    cout << "Alright we made it! We're now in setX(), a function that will set "
            "x to 10. Let's go ahead and run that calculation now with [x = 10;]. "
            "Note that as of right now, we're passing x into setX() from main()." << endl;

    value = 10;
}

void setXWithPtr(int* ptr)
{
    cout << "Here we are in setXWithPtr() now. Let's go ahead and run [*ptr = 10;]" << endl;

    *ptr = 10;
}

int main()
{
    int x;

    cout << "Welcome to my latest experiment! We're gonna take a deeper look on "
            "how pointers work, and why they even exist." << endl;

    cout << "Currently, we're in our main() function, just running the program "
            "as usual. Let's go ahead and initialize our first variable, x." << endl;

    cout << "Enter a single digit number to assign to x: ";

    cin >> x;

    cout << "Great! You assigned x the value of " << x << ". Now we're going to "
            "hop into another function that will set x to 10..." << endl;

    setX(x);

    cout << "Here's the value of x after running setX(): " << x << endl;

    cout << "Woah... why didn't it change? setX() doesn't actually have access "
            "to the original x variable, it's just a copy of x's value that's "
            "being passed into setX(). So when we try to set the value of x "
            "within setX(), it instead sets the value of that copy and not the "
            "original. How can we get around this then? Pointers!! With pointers "
            "we can pass the original variable into setX() rather than just a "
            "copy of its value. With a pointer, rather than it storing the value, "
            "it stores the memory address of the variable it points to. In our "
            "case, we want a pointer that points to the memory address of x. "
            "To access the memory value of x, we can use &x. Knowing this, we "
            "can now pass [&x] into our new setXWithPtr() function (which uses "
            "pointers this time)." << endl;

    setXWithPtr(&x);

    cout << "And now for the moment of truth! The value of x is...\n" << x
            << "!!!\n We did it! The value of x is 10 now. With the power of "
            "pointers, we were able to pass the real variable into setXWithPtr() "
            "using its memory address.\n *+*Magic*+*" << endl;

    return 0;
}

#include <iostream>
#include <list>
#include <string>
using namespace std;

void display_list(list<int> &myList, string message);

int main()
{
    // Define an empty list.
    list<int> myList;

    // Add values to the list up to 200 by 20's
    for (int x = 0; x <= 200; x += 20)
        myList.push_back(x);

    // Display original list
    display_list(myList, "The original list is: ");

    // Insert numbers in numerical order
    int numbers[] = {10, 30, 50, 70, 90, 110, 130, 150, 170};
    for (int num : numbers) {
        auto it = myList.begin();
        while (it != myList.end() && *it < num)
            ++it;
        myList.insert(it, num);
    }

    // Display modified list
    display_list(myList, "After inserting numbers, the list is: ");

    // Reverse the order of the elements
    myList.reverse();
    display_list(myList, "After reversing, the list is: ");

    // Remove the ends of the list
    myList.pop_front();
    myList.pop_back();
    display_list(myList, "After removing ends, the list is: ");

    return 0;
}
    // Display the number of nodes
void display_list(list<int> &myList, string message)
{
    cout << message << endl;
    for (auto it = myList.begin(); it != myList.end(); it++)
        cout << *it << " ";
    cout << endl;
    cout << "Number of nodes in the list: " << myList.size() << endl << endl;
}

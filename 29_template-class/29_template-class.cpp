#include"Array.h"
#include <iostream>
using namespace std;
//template<typename T>
/*T sum(T a, T b)
{
    return a + b;
}*/

template<typename T,typename T2>
struct Pair {
    T first;
    T2 last;
    Pair() = default;
    Pair(T first, T2 last)
        :first{ first }, last{ last }
    {}

    template<typename T, typename T2>
    friend ostream& operator<<(ostream& out, const Pair<T, T2> obj)
    {
        out << "(" << obj.first << "." << obj.last << ")";
        return out;
    }
    


};
int main()
{

    /*
    cout << "Sum int: " << sum(2, 3) << endl;
    cout << "Sum int: " << sum(2.3, 3.8) << endl;
    cout << "Sum int: " << sum('2', 'm') << endl;*/

    Array<int> container(3);
    container.print();
    Array<double, 10> containerd(3.2);
    containerd.print();
    Array<char,15> containerc('A');
    containerc.print();

    Pair<int, double>test(2, 5.2);
    cout << test.first << ">>" << test.last << endl;
    Array <Pair<int, double>, 20>containerPair(test);
    containerPair.print();
    //overload operators : >>,+=,+;
    Point a, b, c;

    cout << "Enter first point:\n";
    cin >> a;

    cout << "Enter second point:\n";
    cin >> b;

    c = a + b;       
    a += b;          

    cout << "a + b = ";
    c.show();

    cout << "After a += b, a = ";
    a.show();

}



    





#include <iostream>

template <typename T>
struct Triad
{
    T a {};
    T b {};
    T c {};
};

template <typename T>
Triad(T, T, T) -> Triad<T>;

template <typename T>
void print(const Triad<T>& t)
{
    std::cout << '[' << t.a << ", " << t.b << ", " << t.c << ']' << '\n';
}

int main()
{
    Triad t1 {1, 2, 3};
    print(t1);

    Triad t2 {1.1, 2.2, 3.3};
    print(t2);

    return 0;

}
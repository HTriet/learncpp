/*
Write a class template named Triad that has 3 private data members with independent type template parameters. The class should have a constructor, access functions, and a print() member function that is defined outside the class.

The following program should compile and run:

#include <iostream>
#include <string>

int main()
{
	Triad<int, int, int> t1{ 1, 2, 3 };
	t1.print();
	std::cout << '\n';
	std::cout << t1.first() << '\n';

	using namespace std::literals::string_literals;
	const Triad t2{ 1, 2.3, "Hello"s };
	t2.print();
	std::cout << '\n';

	return 0;
}

and produce the output:

[1, 2, 3]
1
[1, 2.3, Hello]

*/

#include <iostream>
#include <string>

template <typename T, typename U, typename V>
class Triad
{
    private:
    T m_first{};
    U m_second{};
    V m_third{};

    public:
    Triad(const T& f, const U& s, const V& t)
        : m_first{ f }, m_second{ s }, m_third{ t }
        {
        }
    
    // Getters
    T first() {return m_first;} 
    U second() {return m_second;}
    V third() {return m_third;}
    
    void print() const
    {
        std::cout
            << '[' << m_first << ", "
            << m_second << ", "
            << m_third << ']';
    }
};

int main()
{
    Triad<int, int, int> t1{ 1, 2, 3 };
    t1.print();
    std::cout << '\n';
    std::cout << t1.first() << '\n';

    using namespace std::literals::string_literals;
    const Triad t2{ 1, 2.3, "Hello"s };
    t2.print();
    std::cout << '\n';

    return 0;
}
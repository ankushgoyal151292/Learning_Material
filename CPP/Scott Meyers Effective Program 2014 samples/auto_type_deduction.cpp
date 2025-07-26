#include <iostream>
#include <type_traits>
#include <vector>

template<typename T> // Type T
void func( T val){   // paramType T
     std::cout << "T = " << typeid(T).name() << '\n';
    std::cout << "param = " << typeid(val).name() << '\n';
}
template<typename T>   // Type T
void func1(T& val){  // paramType T&
    std::cout << "T = " << typeid(T).name() << '\n';
    std::cout << "param = " << typeid(val).name() << '\n';
}
template<typename T>   // Type T
void func2(T&& val){   // paramType T&&
    std::cout << "T = " << typeid(T).name() << '\n';
     std::cout << "param = " << typeid(val).name() << '\n';
}

void somefn(const int a, const double b){}

class Widget {};
std::vector<bool> features(const Widget &w);

int main(){
    {
        int x=2;
        static_assert(std::is_same_v<decltype(x), int> == true);
        const int y = x;
        static_assert(std::is_same_v<decltype(y), const int> == true);
        const int &z = y;
        static_assert(std::is_same_v<decltype(z), const int&> == true);
        func(x); // Type int ParamType int
        func1(x); // Type int ParamType int&
        func2(x);// Type int& ParamType int&

        decltype(auto) n = z; // return true type
        static_assert(std::is_same_v<decltype(n), const int&> == true);
        auto n1 = z; // not returning true type
        static_assert(std::is_same_v<decltype(n1), int> == true);
    }
    {
        auto x = 2;
        static_assert(std::is_same_v<decltype(x), int> == true);
    }
    {
        auto x(2);
        static_assert(std::is_same_v<decltype(x), int> == true);
    }
    {
        auto in = { 11, 23, 9 };
        static_assert(std::is_same_v<decltype(in), std::initializer_list<int>> == true);
    }
    {
        auto x{2};
        static_assert(std::is_same_v<decltype(x), int> == true);
    }
    {
        func(somefn); // Type void (*)(int a, double b) and ParamType void (*val)(int a, double b)
        func1(somefn); // Type void (int a, double b) and ParamType void (&val)(int a, double b)
        func2(somefn); // Type void (&)(int a, double b) and ParamType void (&val)(int a, double b)
        auto fn= somefn; //Type void (*fn)(int a, double b) // Same as above
        
        auto &fn1= somefn; //Type void (&fn)(int a, double b)
        func(fn1); // Type void (*)(int a, double b) and ParamType void (*val)(int a, double b)
        func1(fn1); // Type void (int a, double b) and ParamType void (&val)(int a, double b)
        func2(fn1); // Type void (&)(int a, double b) and ParamType void (&val)(int a, double b)
    }

    {
        int x=2;
        static_assert(std::is_same_v<decltype(x), int> == true);
        static_assert(std::is_same_v<decltype((x)), int&> == true); // (x) with decltype returns reference
    }
    {
        Widget w;
        bool highPriority = features(w)[5];
        auto highPriority1 = features(w)[5];
        static_assert(std::is_same_v<decltype(highPriority1),std::vector<bool>::reference> == true);
    }
    
}

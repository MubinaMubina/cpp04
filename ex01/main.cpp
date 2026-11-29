#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

static void title(const char* s)
{
    std::cout << "\n===== " << s << " =====" << std::endl;
}

int main()
{
    title("subject test");
    {
        const Animal* j = new Dog();
        const Animal* i = new Cat();

        delete j; // should not create a leak
        delete i;
    }

    title("array of animals");
    {
        const int N = 6; // half Dog, half Cat
        Animal* animals[N];

        for (int k = 0; k < N; k++)
        {
            if (k < N / 2)
                animals[k] = new Dog();
            else
                animals[k] = new Cat();
        }
        for (int k = 0; k < N; k++)
            animals[k]->makeSound();
        for (int k = 0; k < N; k++)
            delete animals[k]; // deleted as Animal*: virtual destructor
    }

    title("deep copy: copy constructor");
    {
        Dog original;
        original.setIdea(0, "chase the cat");

        Dog copy(original);
        original.setIdea(0, "eat the bone");

        std::cout << "original: " << original.getIdea(0) << std::endl;
        std::cout << "copy    : " << copy.getIdea(0) << std::endl;
    }

    title("deep copy: assignment operator");
    {
        Cat a;
        Cat b;
        a.setIdea(0, "sleep");
        b.setIdea(0, "nap");

        b = a;
        a.setIdea(0, "hunt");

        std::cout << "a: " << a.getIdea(0) << std::endl;
        std::cout << "b: " << b.getIdea(0) << std::endl;

        Cat& same = b;
        b = same; // self assignment must be safe
        std::cout << "b after b = b: " << b.getIdea(0) << std::endl;
    }

    return 0;
}

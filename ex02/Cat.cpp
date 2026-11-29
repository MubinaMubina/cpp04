#include <iostream>
#include "Cat.hpp"

Cat::Cat() : AAnimal(), _brain(new Brain())
{
    std::cout << "Cat default constructor called" << std::endl;
    type = "Cat";
}

Cat::Cat(const Cat& other) : AAnimal(other), _brain(new Brain(*other._brain))
{
    std::cout << "Cat copy constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    if (this != &other)
    {
        AAnimal::operator=(other);
        *_brain = *other._brain;
    }
    return *this;
}

Cat::~Cat()
{
    std::cout << "Cat destructor called" << std::endl;
    delete _brain;
}

void Cat::makeSound() const
{
    std::cout << "Meow !" << std::endl;
}

void Cat::setIdea(int index, const std::string& idea)
{
    _brain->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const
{
    return _brain->getIdea(index);
}

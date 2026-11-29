#include <iostream>
#include "Dog.hpp"

Dog::Dog() : AAnimal(), _brain(new Brain())
{
    std::cout << "Dog default constructor called" << std::endl;
    type = "Dog";
}

Dog::Dog(const Dog& other) : AAnimal(other), _brain(new Brain(*other._brain))
{
    std::cout << "Dog copy constructor called" << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
    std::cout << "Dog copy assignment operator called" << std::endl;
    if (this != &other)
    {
        AAnimal::operator=(other);
        *_brain = *other._brain;
    }
    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog destructor called" << std::endl;
    delete _brain;
}

void Dog::makeSound() const
{
    std::cout << "Woof !" << std::endl;
}

void Dog::setIdea(int index, const std::string& idea)
{
    _brain->setIdea(index, idea);
}

std::string Dog::getIdea(int index) const
{
    return _brain->getIdea(index);
}

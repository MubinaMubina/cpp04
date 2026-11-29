#ifndef BRAIN_HPP
# define BRAIN_HPP

# include <string>

class Brain
{
    public:
        Brain();
        Brain(const Brain& other);
        Brain& operator=(const Brain& other);
        ~Brain();

        void        setIdea(int index, const std::string& idea);
        std::string getIdea(int index) const;

        static const int kIdeas = 100;

    private:
        std::string _ideas[kIdeas];
};

#endif

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain Default Constructor Called" << std::endl;
}

Brain::~Brain()
{
	std::cout << "Brain Destructor Called" << std::endl;
}

Brain::Brain(const Brain& obj)
{
	std::cout << "Brain Copy Constructor Called" << std::endl;
	*this = obj;
}

Brain& Brain::operator=(const Brain& obj)
{
	if (this != &obj)
	{
		for(int i = 0; i < 100; i++)
		{
			this->ideas[i] = obj.ideas[i];
		}
	}
	return *this;
}

void Brain::setIdeas(int i, std::string idea)
{
	if (i >= 0 && i < 100)
		ideas[i] = idea;
}

std::string Brain::getIdeas(int i) const
{
	if (i >= 0 && i < 100)
		return ideas[i];
	else
		return NULL;
}

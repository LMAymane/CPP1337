#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <iostream>
#include <string>

class Brain{
	private:
		std::string ideas[100];
	public:
		Brain();
		Brain(const Brain& obj);
		virtual ~Brain();
		Brain& operator=(const Brain& obj);
		void setIdeas(int i, std::string idea);
		std::string getIdeas(int i) const;
};

#endif
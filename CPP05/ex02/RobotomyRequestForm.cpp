/* ************************************************************************** */
/*                                                                            */
/*                                                   ▒▓              ▓▒       */
/*   RobotomyRequestForm.cpp                        ▒▒ ▓▓▓        ▓▓▓ ▒▒      */
/*                                                  ▒▒▒░░▒▒░▓░░▓░▒▒░░▒▒▒      */
/*   By: lde-san- <lde-san-@student.42porto.com>     █░  ░░░ ░░ ░░░  ░█       */
/*                                                   ███████░░░░███████       */
/*   Created: 2026/11/16 15:17:53 by lde-san-       ░▒▒██ ▓  ██  ▓ ██▒▒░      */
/*   Updated: 2026/11/21 14:54:16 by lde-san-           ▒ ░██  ██░ ▒          */
/*                                                         ██████             */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "RobotomyRequestForm.hpp"
#include <ostream>
#include <string>
#include <iostream>

		     //******************************************************//
	        //             Constructors & Destructor                //
	       //******************************************************//

RobotomyRequestForm::RobotomyRequestForm (void)
					  : AForm("Robotomy Request Form", 72, 45),
					  	target("Random Citizen")
{
	if (DEBUG)
	{
		std::cout << BB << "DEFAULT " << std::endl
				  << MT << "Oh Look! it's a "
				  << BW	<< this->getName()
				  << MT << " I wonder who'll run it. " << RT << std::endl;
		std::cout << PR << "Grade_to_sign: " << GD << this->getGrade_to_sign() << RT << std::endl
				  << PR << "Grade_to_exe: " << GD << this->getGrade_to_exe() << RT << std::endl;
	}

	return ;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string &trg)
					  : AForm("Robotomy Request Form", 72, 45),
					  	target(trg)
{
	if (DEBUG)
	{
		std::cout << BB << "MAIN " << std::endl
				  << MT << "Oh Look! it's a "
				  << BW	<< this->getName()
				  << MT << " I wonder who'll run it. " << RT << std::endl;
		std::cout << PR << "Grade_to_sign: " << GD << this->getGrade_to_sign() << RT << std::endl
				  << PR << "Grade_to_exe: " << GD << this->getGrade_to_exe() << RT << std::endl;
	}

	return ;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &original)
					  : AForm(original),
					    target(original.target)
{
	if (DEBUG)
	{
		std::cout << BB << "COPY " << std::endl
				  << MT << "Oh Look! it's a "
				  << BW	<< this->getName()
				  << MT << " I wonder who'll run it. " << RT << std::endl;
		std::cout << PR << "Grade_to_sign: " << GD << this->getGrade_to_sign() << RT << std::endl
				  << PR << "Grade_to_exe: " << GD << this->getGrade_to_exe() << RT << std::endl;
	}

	return ;
}

RobotomyRequestForm::~RobotomyRequestForm(void)
{
	if (DEBUG)
	{
		std::cout << BB << "DESTRUCTOR " << std::endl
				  << MT << "I'mma run this "
				  << BW	<< this->getName()
				  << MT << " Through the chipper. I still like fire though." << RT << std::endl;
		std::cout << PR << "Grade_to_sign: " << GD << this->getGrade_to_sign() << RT << std::endl
				  << PR << "Grade_to_exe: " << GD << this->getGrade_to_exe() << RT << std::endl;
	}

	return ;
}

		     //******************************************************//
	        //                  Getters & Setters                   //
	       //******************************************************//

const std::string &RobotomyRequestForm::getTarget (void) const
{
	return (this->target);
}

		     //******************************************************//
	        //                Operator Overloads                    //
	       //******************************************************//

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &rhs)
{
	if (DEBUG)
		std::cout << NR << "Assignment Operator Overload " << RT << std::endl;

	if (this == &rhs)
		return (*this);

	this->AForm::operator=(rhs);
	this->target = rhs.target;

	return (*this);
}

		   //******************************************************//
	        //                  Member Functions                    //
	       //******************************************************//

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	try
	{
		this->canExecute(executor);

	}
	catch (const std::exception &e)
	{
		std::cerr << NR << "Since it seems that "
				  << e.what()
				  << NR << " The Robotomy won't be executed."
				  << BL << " Aborting"
				  << BW << "..." << RT << std::endl;
		throw ;
	}

	return ;
}

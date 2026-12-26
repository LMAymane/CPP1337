/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aylamiri <aylamiri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 16:09:51 by aylamiri          #+#    #+#             */
/*   Updated: 2025/12/03 18:44:15 by aylamiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <iostream>
#include <string>

class Contact{
    private :
        std::string _firstName;
        std::string _lastName;
        std::string _nickName;
        std::string _phoneNumber;
        std::string _darkSecret;
    public :
        Contact();
        ~Contact();
        void setFirstName(const std::string str);
        void setLastName(const std::string str);
        void setNickName(const std::string str);
        int  setPhoneNumber(const std::string str);
        void setDarkSecret(const std::string str);
        std::string getFirstName() const;
        std::string getLastName() const;
        std::string getNickName() const;
        std::string getPhoneNumber() const;
        std::string getDarkSecret() const;
};

#endif

#ifndef _AUTHORIZATION_HPP_
#define _AUTHORIZATION_HPP_

#include "serviceFunctions.hpp"
#include "accounts.hpp"
#include "storage.hpp"

void Start();
bool Login();
void SuperAdminMenu();
void AdminMenu();
void UserMenu();

#endif // !_AUTHORIZATION_HPP_
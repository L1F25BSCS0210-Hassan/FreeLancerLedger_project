#include <iostream>
#include <string>
using namespace std;
#include "Freelancer.h"

Freelancer::Freelancer() : User()
{
}

Freelancer::Freelancer(int uid, string uname, string pass, bool act)
    : User(uid, uname, pass, act)
{
}

string Freelancer::getRole() const
{
    return "Freelancer";
}

#pragma once
#include "User.h"
#include<iostream>
using namespace std;

class Admin : public User
{
public:
    Admin();
    Admin(int uid, string uname, string pass, bool act);

    string getRole() const override;

    void viewFreelancers();
    void searchFreelancer(int fid);
    void updateFreelancer(int fid);
    void deactivateFreelancer(int fid);
};

#pragma once
#include <iostream>
#include <string>
using namespace std;

class Project
{
private:
    int projectID;
    int freelancerID;
    int clientID;
    string title;
    string status;

public:
    Project();
    Project(int pid, int fid, int cid, string t, string s);

    void setProjectID(int pid);
    void setFreelancerID(int fid);
    void setClientID(int cid);
    void setTitle(string t);
    void setStatus(string s);

    int getProjectID() const;
    int getFreelancerID() const;
    int getClientID() const;
    string getTitle() const;
    string getStatus() const;
};

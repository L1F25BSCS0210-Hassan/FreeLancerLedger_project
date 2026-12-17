#include<iostream>
#include<string>
#include "project.h"
using namespace std;

Project::Project()
{
    projectID = 0;
    freelancerID = 0;
    clientID = 0;
    title = "";
    status = "";
}

Project::Project(int pid, int fid, int cid, string t, string s)
{
    projectID = pid;
    freelancerID = fid;
    clientID = cid;
    title = t;
    status = s;
}

void Project::setProjectID(int pid)
{
    projectID = pid;
}

void Project::setFreelancerID(int fid)
{
    freelancerID = fid;
}

void Project::setClientID(int cid)
{
    clientID = cid;
}

void Project::setTitle(string t)
{
    title = t;
}

void Project::setStatus(string s)
{
    status = s;
}

int Project::getProjectID() const
{
    return projectID;
}

int Project::getFreelancerID() const
{
    return freelancerID;
}

int Project::getClientID() const
{
    return clientID;
}

string Project::getTitle() const
{
    return title;
}

string Project::getStatus() const
{
    return status;
}

#pragma once
#include"worker.h"
#include <string>

class Manager :public Worker
{
public:
	Manager(int id, string name, int did);
	virtual void showInfo();
	virtual string getDrptname();
};


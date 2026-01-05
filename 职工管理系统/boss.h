#pragma once
#include"worker.h"
#include <string>

class Boss :public Worker
{
public:
	Boss(int id, string name, int did);
	virtual void showInfo();
	virtual string getDrptname();
};

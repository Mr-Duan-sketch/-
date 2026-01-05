#pragma once
#include<iostream>
using namespace std;
#include "worker.h"
#include "employee.h"
#include "manager.h"
#include "boss.h"
#include <fstream>
#define FILENAME "emp.txt"
class WorkerManager
{
public:
	WorkerManager();

	void Show_Manu();

	void exitSystem();

	void Add_Emp();

	void save();//保存文件

	~WorkerManager();
	//职工数量
	int m_EmpNum;
	Worker** m_EmpArray;
};

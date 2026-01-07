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

	bool m_FileIsEmpty; //文件是否为空

	int get_EmpNum();

	void init_Emp();

	void show_Emp();

	void Del_Emp();

	int IsExist(int id);

	void Mod_Emp();

	void Find_Emp();

	void Sort_Emp();

	void Clean_File();

	~WorkerManager();
	
	int m_EmpNum;  //职工数量
	Worker** m_EmpArray;
};

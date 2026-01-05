#pragma once
#include <iostream>
#include <string>
using namespace std;
//职工抽象类
class Worker
{
public:

	virtual void showInfo() = 0; //显示个人信息
	virtual string getDrptname() = 0; //显示岗位信息
	
	int m_id;  //职工编号
	string m_Name;  //职工姓名
	int m_Deptid;  //部门编号
};
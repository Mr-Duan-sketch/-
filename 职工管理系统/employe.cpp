#include "employee.h"

Employee::Employee(int id, string name, int did)
{
	this->m_id = id;
	this->m_Name = name;
	this->m_Deptid = did;
}
void Employee::showInfo()
{
	cout << "职工编号：" << this->m_id
		<< "\t职工姓名：" << this->m_Name
		<< "\t岗位：" << this->getDrptname()
		<< "\t岗位职责：" << "完成经理的任务" << endl;
}
string Employee::getDrptname()
{
	return "员工";
}
#include  "boss.h"

Boss::Boss(int id, string name, int did)
{
	this->m_id = id;
	this->m_Name = name;
	this->m_Deptid = did;
}

void Boss::showInfo()
{
	cout << "职工编号：" << this->m_id
		<< "\t职工姓名：" << this->m_Name
		<< "\t岗位：" << this->getDrptname()
		<< "\t岗位职责：" << "管理公司所有事务" << endl;
}
string Boss::getDrptname()
{
	return "总裁";

}
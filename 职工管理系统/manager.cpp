#include "manager.h"

Manager::Manager(int id, string name, int did)
{
	this->m_id = id;
	this->m_Name = name;
	this->m_Deptid = did;
}
 void Manager::showInfo()
{
	 cout << "职工编号：" << this->m_id
		 << "\t职工姓名：" << this->m_Name
		 << "\t岗位：" << this->getDrptname()
		 << "\t岗位职责：" << "完成老板的任务，下发任务给员工" << endl;
}
 string Manager::getDrptname()
 {
	 return "经理";

 }
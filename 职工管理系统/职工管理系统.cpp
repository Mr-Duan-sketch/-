#include "workerManager.h"
#include "employee.h"
#include "manager.h"
#include "boss.h"

int main()
{
	////测试代码
	//Worker* worker = NULL;
	//worker = new Employee(1, "张三", 1);
	//worker->showInfo();
	//delete   worker;
	//worker = new Manager(2, "李四",2);
	//worker->showInfo();
	//delete   worker;
	//worker = new Boss(3, "王五", 3);
	//worker->showInfo();
	


	WorkerManager wm;

	int choice = 0;

	while (true)
	{
		wm.Show_Manu();

		cout << "请输入你的选择：" << endl;
		cin >> choice;
		switch (choice)
		{
		case 0:  //退出系统
			wm.exitSystem();
			break;
		case 1:  //增加职工
			wm.Add_Emp();
			system("pause");
			system("cls");
			break;
		case 2:  //显示职工
			wm.show_Emp();
			system("pause");
			system("cls");
			break;
		case 3:  //删除职工
			wm.Del_Emp();
			system("pause");
			system("cls");
			break;
		case 4:  //修改职工
			wm.Mod_Emp();
			system("pause");
			system("cls");
			break;
		case 5:  //查找职工
			wm.Find_Emp();
			system("pause");
			system("cls");
			break;
		case 6:  //排序职工
			wm.Sort_Emp();
			system("pause");
			system("cls");
			break;
		case 7:  //清空职工
			wm.Clean_File();
			system("pause");
			system("cls");
			break;
		default:
			system("cls");
			break;

		}
		
	}
	
	system("pause");

	return 0;
}
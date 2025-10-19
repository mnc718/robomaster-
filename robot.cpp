#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
struct point//定义坐标结构体
{
	double x;
	double y;
};
struct Rect//定义rect结构体，储存装甲板属性
{
	int id;//数字ID（1-6）
	int color;//颜色，0：蓝，1：红
	point topleft;//左上角坐标
	double width;//宽
	double height;//高
};


class Armor//armor类，装甲板操作功能
{
private:
	Rect rect;

public:
	Armor(const Rect&rectData):rect(rectData){}
	//引用常量                 //初始化

	//计算装甲板中心坐标
	point cnetral_point() 
	{
		double centerX = rect.topleft.x + rect.width / 2;
		//中心店x坐标=x+半宽
		double centerY = rect.topleft.y + rect.height / 2;
		//中心点y坐标=y+半高
		return point(centerX, centerY);//返回point
	}
	//计算装甲板对角线长（保留两位小数
	double diagonal()
	{
		//计算长度
		double diagonal = sqrt(rect.width * rect.width + rect.height * rect.height);//勾股定理
		return round(diagonal * 100) / 100;//四舍五入，保留两位小数
	}
	//装甲板四点坐标，从左上角顺时针
	void armor_point()
	{
		//保留两位小数
		cout << std::fixed << std::setprecision(2);
		//左上角
		cout << rect.topleft.x << " " << rect.topleft.y << "";
		//右上角
		cout << rect.topleft.x + rect.width << " " << rect.topleft.y << " ";
		//右下角
		cout << rect.topleft.x + rect.width << " " << rect.topleft.y + rect.height << " ";
		//左下角
		cout << rect.topleft.x << " " << rect.topleft.y + rect.height << " ";
	}
	//装甲板颜色
	void armor_color()
	{
		std::cout << rect.color;
	}
	//装甲板ID
	void armor_ID()
	{
		std::cout << rect.id;
	}
};


int main()
{
	//定义输出变量
	int id;
	int color;
	double x;
	double y;
	double width;
	double height;
	//输入ID和颜色
	cin >> id >> color;
	//输入左上角坐标和宽，高
	cin >> x >> y >> width >> height;
	//创建rect对象
	Rect rect(id, color, point(x, y), width, height);
	//创建armor对象
	Armor armor(rect);
	//调用函数输出
	cout << "ID：";
	armor.armor_ID();//输出ID
	cout << " 颜色：";//空格分隔
	armor.armor_color();//输出颜色
	cout <<"  "<< endl;
	//输出装甲板中心坐标和对角线长度
	point center = armor.cnetral_point();
	cout << fixed << setprecision(2);
	cout << center.x << " " << center.y << " " << "对角线长度："<<armor.diagonal() << endl;
	//4点坐标
	armor.armor_point();
	cout << endl;
		
	system("pause");
	return 0;
}
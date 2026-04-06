#include<iostream>
using namespace std;
#include<ctime>

int main()
{
	srand((unsigned)time(NULL));
	int randomNum = rand() % 100 + 1;
	int times = 0;//记录猜测的次数
	int guess = 0;
	cout << "欢迎来到猜数字游戏！我已经想好了一个1-100之间的数字，你来猜一猜" << endl;

	while (guess != randomNum)
	{
		cin >> guess;
		if (guess > randomNum)
		{
			cout << "猜大了，请重新输入：";
		}
		else if (guess < randomNum)
		{
			cout << "猜小了，请重新输入：";

		}

		times++;
	}
		cout << "恭喜你，猜对了！你一共猜了" << times << "次";
		return 0;
	
	system("pause");
	return 0;
}
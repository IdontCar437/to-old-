/*
#include <iostream> // 1
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	int a;
	cout << "введите цвет светофора (красный-1 желтый-2 зеленый-3) : " ;
	cin >> a;
	switch (a) {
	case 1:
		cout << " Стой!";
		break;
	case 2:
		cout << " Приготовься!";
		break;
	case 3:
		cout << " Иди";
		break;

	default:
		cout << "неизвестный цвет";

	}
	return 0;
}*/
/*
#include <iostream> // 2
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	char a;
	int b;
	cout << "введите имя пользователя: ";
	cin >> a;
	if (a != 'a' && a != 'A') {
		cout << "Неверное имя пользователя.(До взрыва 30 секунд)";
	}
	else {
		cout << "Введите пароль: ";
		cin >> b;
			if (b != 1234) {
				cout << "Неверный пароль.(До взрыва 30 секунд)";
		}
			else {
				cout << " ку, admin, распологайся.";
			}
	}
	return 0;
}*/
/*
#include <iostream> // 3
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	int mood;
	cout << "че как?(1-10)";
	cin >> mood;
	switch (mood) {
	case 1:
		cout << "Держись, все наладится";
		break;
	case 2:
		cout << "Держись, все наладится";
		break;
	case 3:
		cout << "Держись, все наладится";
		break;
	case 4:
		cout << "Норм:/";
			break;
	case 5:
		cout << "Норм:/";
		break;
	case 6:
		cout << "Норм:/";
		break;
	case 7:
		cout << "Да у тебя все круто";
		break;
	case 8:
		cout << "Да у тебя все круто";
		break;
	case 9:
		cout << "Да у тебя все круто";
		break;
	case 10:
		cout << "Да у тебя все круто";
		break;
	default:
		cout << "Такого уровня не существует";
	}
	return 0;
}*/
/*
#include <iostream> // 4
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	char a;
	cout << "введите строчную латинскую букву: ";
	cin >> a;
	if (a < 'a' || a > 'z') {
		cout << "Это не строчная латинская буква\n";
		return 0;
	}
	switch (a) {
		case 'x':
		case 'y':
		case 'z':
		cout << (char)(a - 23) << endl; // ну тут я в интернете подглядел, ибо не знал как это сделать корректно 
		break;
	default:
		cout << (char)(a + 3) << endl;
		break;
	}
	return 0;
}*/
/*
#include <iostream> // 5
using namespace std;
int main()//задание5
{
	setlocale(LC_ALL, "Russian");
	char playersChoise;
	cout << "ку, давай в камень ножницы, бумага(к-камень,б-бумага,н-ножницы)(у тебя нет выбора)";
	cin >> playersChoise;
	switch (playersChoise) {
	case 'к':
	case 'К':
	case 'r':
	case 'R':
		cout << "я выбрал бумагу, вы проиграли.";//просто поменять"cout"
		break;
	case 'б':
	case 'Б':
	case ',':
	case '<':
		cout << "я выбрал ножницы, вы проиграли.";//просто поменять"cout"
		break;
	case 'н':
	case 'Н':
	case 'y':
	case 'Y':
		cout << "я выбрал камень, вы проиграли.";//просто поменять "cout"
		break;
	default:
		cout << "такого я не знаю";
	}
	return 0;
}*/
/*
#include <iostream> // 6
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	int a, b;
	cout << "введите ваш этаж(1-9): ";
	cin >> a;
	cout << "введите нужный вам этаж(1-9): ";
	cin >> b;
	if (a == b && a < 9 && b < 9) {
		cout << "вы уже на нужном этаже";
	}
	else if (a > b && a < 9 && b < 9) {
		cout << "едем вниз...";
	}
	else if (a < b && a < 9 && b < 9) {
		cout << "едем вверх...";
	}
	else {
		cout << "неверный этаж";
	}
	return 0;
}*/
/*
#include <iostream> // 7
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	char a;
	cout << "введите символ: ";
	cin >> a;
	if (a >= '0' && a <= '9') {
		cout << "Цифра\n";
	}
	else {
		switch (a) {
		case '+':
		case '-':
		case '*':
		case '/':
			cout << "Оператор\n";
			break;
		case '(':
		case ')':
		case '[':
		case ']':
		case '{':
		case '}':
			cout << "Скобка\n";
			break;
		default:
			cout << "Неизвестный символ\n";
			break;
		}
	}
	return 0;
}*/
/*
#include <iostream> // 8
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");

	int x1, y1, x2, y2;

	cout << "Введите x1: ";
	cin >> x1;
	cout << "Введите y1: ";
	cin >> y1;
	cout << "Введите x2: ";
	cin >> x2;
	cout << "Введите y2: ";
	cin >> y2;

	if (x1 < 1 || x1 > 8 || y1 < 1 || y1 > 8 ||
		x2 < 1 || x2 > 8 || y2 < 1 || y2 > 8) {
		cout << "Координаты вне доски\n";
		return 0;
	}

	int deltax = x2 - x1;   // горизонталь
	int deltay = y2 - y1;   // вертикаль
	if (deltax < 0) deltax = -deltax;
	if (deltay < 0) deltay = -deltay;

	if ((deltax == 2 && deltay == 1) || (deltax == 1 && deltay == 2))
		cout << "Ход возможен\n";
	else
		cout << "Ход невозможен\n";

	return 0;
}*/
/*
#include <iostream> // 9
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");

	int a;
	cout << "Введите число от 1 до 10: ";
	cin >> a;

	switch (a) {
	case 1:  cout << "I\n";   break;
	case 2:  cout << "II\n";  break;
	case 3:  cout << "III\n"; break;
	case 4:  cout << "IV\n";  break;
	case 5:  cout << "V\n";   break;
	case 6:  cout << "VI\n";  break;
	case 7:  cout << "VII\n"; break;
	case 8:  cout << "VIII\n"; break;
	case 9:  cout << "IX\n";  break;
	case 10: cout << "X\n";   break;
	default: cout << "Число не от 1 до 10\n"; break;
	}

	return 0;
}*/
/*
#include <iostream> // 10
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	int n;
	cout << "Введите 6-значное число: ";
	cin >> n;
	if (n < 100000 || n > 999999) {
		cout << "Это не 6-значное число\n";
		return 0;
	}
	int a = 0, b = 0;  
	for (int i = 0; i < 6; i++) {
		int digit = n % 10;   // последняя цифра числа
		n = n / 10;         
		if (i < 3)
			b = b + digit; 
		else
			a = a + digit;  
	}
	if (a % 2 != b % 2)
		cout << "Билет счастливый\n";
	else
		cout << "Билет обычный\n";
	return 0;
}*/
/*
#include <iostream> // 11
using namespace std;
int main() {
	setlocale(LC_ALL, ("RU"));
	double balance = 10000;
	do {
		int a, minus;
		double dep;
		cout << "\n=== БАНКОМАТ ===\n" << "1. Проверить баланс \n" << "2. Снять наличные \n" << "3. Пополнить счет\n" << "4. Выход\n";
		cin >> a;
		switch (a) {
		case 1:
			cout << "Ваш баланс: " << balance << "\n";
			break;

		case 2:
			cout << "Введите сумму для снятия: ";
			cin >> minus;

			if (minus <= 0) {
				cout << "Сумма должна быть положительной.\n";
				break;
			}
			if (minus > balance) {
				cout << "Недостаточно средств." << "\nВаш баланс: " << balance << "\n";
				break;
			}
			if (minus % 10 != 0) {
				cout << "Сумма должна быть кратна 10.\n";
				break;
			}
			{
				int bills[8] = { 5000, 2000, 1000, 500, 200, 100, 50, 10 };
				bool first = true;
				cout << "Выдано: ";
				for (int i = 0; i < 8; i++) {
					int k = minus / bills[i];
					if (k > 0) {
						if (!first) cout << ", ";
						cout << bills[i] << "x" << k;
						minus = minus - k * bills[i]; 
						first = false;
					}
				}
				cout << "\n";
			}
			balance = balance - minus;
			cout << "Ваш баланс: " << balance << "\n";
			break;
		case 3:
			cout << "Введите сумму для депозита: ";
			cin >> dep;
			if (dep <= 0) {
				cout << "Сумма должна быть положительной.\n";
				break;
			}
			balance = balance + dep;
			cout << "Внесенная сумма: " << dep << "\nВаш текущий баланс: " << balance << "\n";
			break;
		case 4:
			cout << "До свидания\n" << "Итоговый баланс: " << balance << "\n";
			return 0;

		default:
			cout << "Некоректный ввод\n";
		}
	} while (1); 
}*/

#include <iostream> // 12
#include <string>
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	string pass;
	cout << "Введите пароль: ";
	cin >> pass;
	bool hasUpper = false, hasDigit = false, hasSpecial = false, hasSpace = false;
	for (int i = 0; i < (int)pass.size(); i++) {
		char c = pass[i];

		switch (c) {
		case ' ':
			hasSpace = true;
			break;
		case '!':
			hasSpecial = true;
			break;
		case '@':
			hasSpecial = true;
			break;
		case '#':
			hasSpecial = true;
			break;
		case '$':
			hasSpecial = true;
			break;
		case '%':
			hasSpecial = true;
			break;
		case '^':
			hasSpecial = true;
			break;
		case '&':
			hasSpecial = true;
			break;
		case '*':
			hasSpecial = true;
			break;
		default:
			if (c >= 'A' && c <= 'Z')
				hasUpper = true;
			else if (c >= '0' && c <= '9')
				hasDigit = true;
			break;
		}
	}
	bool ok = true;
	if (pass.size() < 8) { cout << "- Слишком короткий\n";    ok = false; }
	if (!hasUpper) { cout << "- Нет заглавной буквы\n"; ok = false; }
	if (!hasDigit) { cout << "- Нет цифры\n";           ok = false; }
	if (!hasSpecial) { cout << "- Нет спецсимвола\n";     ok = false; }
	if (hasSpace) { cout << "- Есть пробелы\n";        ok = false; }

	if (ok)
		cout << "Пароль надёжен\n";\
	return 0;
}
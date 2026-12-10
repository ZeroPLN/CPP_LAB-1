#include <iostream>
// нечетный вариант

double fraction(double x){
  return x - static_cast<int>(x);
}

int charToNum(char x){
  return x - '0';
}

bool is2Digits(int x) {
  return x >= 10 && x <= 99;
}

bool isInRange(int a, int b, int num){
  if (((a <= num) || (b >= num)) || (a >= num) || (b <= num)){
    return true;
  } else {
    return false;
  }
}

bool isEqual(int a, int b, int c){
  if ((a = b) && (b = c) && (a = c)) {
    return true;
  } else {
    return false;
  }
}

int abs(int x){
  if (x < 0){
    return -x;
  } else {
    return x;
  }
}

bool is35(int x) {
  if (((x % 3) == 0) && ((x % 5) == 0)){
    return false;
  } else if (((x % 3) == 0) || ((x % 5) == 0)) {
    return true;
  }
  return 0;
}

int max3 (int x, int y, int z){
  if ((y > x) && (y > z)) {
    return y;
  } else if ((z > x) && (z > y)){
    return z;
  } else {
    return x;
  }
}

int sum2 (int x, int y){
  if (((x + y) >= 10) && ((x + y) < 20)){
    return 20;
  } else {
    return (x + y);
  }
}

std::string day(int x) {
  switch (x) {
    case 1: return "Понедельник";
    case 2: return "Вторник";
    case 3: return "Среда";
    case 4: return "Четверг";
    case 5: return "Пятница";
    case 6: return "Суббота";
    case 7: return "Воскресенье";
    default: return "Это не день недели";
    }
}

std::string listNums(int x) {
    std::string result;
    for (int i = 0; i <= x; i++) {
      if (i > 0) result += ' ';
        result += std::to_string(i);
    }
    return result;
}

std::string chet (int x){

}

int numLen(long x){

}

void square(int x){

}

void rightTriangle(int x){

}

int main() {
  setlocale(LC_ALL, "ru_RU.UTF-8");

  int action;
  while (true) {
    std::cout << "-------------------------------------------" << std::endl;
    std::cout << "Нечетные варианты заданий" << std::endl;
    std::cout << "Первый блок заданий - 1, 3, 5, 7, 9" << std::endl;
    std::cout << "Второй блок заданий - 11, 13, 15, 17, 19" << std::endl;
    std::cout << "Третий блок заданий - 21, 23, 24, 27, 29" << std::endl;
    std::cout << "Четвертый блок заданий - 31, 33, 35, 37, 39" << std::endl;
    std::cout << "Завершение программы -> 0" << std::endl;
    std::cout << "-------------------------------------------" << std::endl;
    std::cout << "Введите номер задания -> ";
    std::cin >> action;
  
  switch(action){
    case 1: {
      double x;
      std::cout << "Введите дробное число(например 1.25) -> ";
      std::cin >> x;
      std::cout << "Дробная часть числа: " << fraction(x) << std::endl;
      break;
    }
    case 3: {
      char x;
      std::cout << "Введите цифру -> ";
      std::cin >> x;
      std::cout << "Преобразование символа в число -> " << charToNum(x) << std::endl;
      break;
    }
    case 5: {
      int x;
      std::cout << "Введите число -> ";
      std::cin >> x;
      std::cout << "Число двузначное(0-нет/1-да) -> " << is2Digits(x) << std::endl;
      break;
    }
    case 7: {
      int a;
      int b;
      int num;
      std::cout << "Введите границы отрезка" << std::endl;
      std::cout << "Введите границу a -> ";
      std::cin >> a;
      std::cout << "Введите границу b ->";
      std::cin >> b;
      std::cout << "Введите число -> ";
      std::cin >> num;
      std::cout << "Число входит в отрезок(0-нет/1-да) -> " << isInRange(a, b, num) << std::endl;
      break;
    }
    case 9: {
      int a;
      int b;
      int c;
      std::cout << "Введите числа для проверки" << std::endl;
      std::cout << "Введите a -> ";
      std::cin >> a;
      std::cout << "Введите b ->";
      std::cin >> b;
      std::cout << "Введите c -> ";
      std::cin >> c;
      std::cout << "Числа равны(0-нет/1-да) -> " << isEqual(a, b, c) << std::endl;
      break;
    }
    case 11: {
      int x;
      std::cout << "Введите число -> ";
      std::cin >> x;
      std::cout << "Модуль числа -> " << abs(x) << std::endl;
      break;
    }
    case 13: {
      int x;
      std::cout << "Введите число -> ";
      std::cin >> x;
      std::cout << "Число делится на 3 или 5(0-нет/1-да) -> " << is35(x) << std::endl;
      break;
    }
    case 15: {
      int x;
      int y;
      int z;
      std::cout << "Введите -> x";
      std::cin >> x;
      std::cout << "Введите -> y";
      std::cin >> y;
      std::cout << "Введите -> z";
      std::cin >> z;
      std::cout << "максимальное число -> " << max3(x, y, z) << std::endl;
      break;
    }
    case 17: {
      int x;
      int y;
      std::cout << "Введите x -> ";
      std::cin >> x;
      std::cout << "Введите y -> ";
      std::cin >> y;
      std::cout << "Сумма чисел -> " << sum2(x, y) << std::endl;
      break;
    }
    case 19: {
      int x;
      std::cout << "Введите цифру -> ";
      std::cin >> x;
      std::cout << day(x) << std::endl;
      break;
    }
    case 21: {
      int x;
      std::cout << "Введите число -> ";
      std::cin >> x;
      std::cout << listNums(x) << std::endl;
      break;
    }
    case 23: {
      break;
    }
    case 24: {
      break;
    }
    case 27: {
      break;
    }
    case 29: {
      break;
    }
    case 31: {
      break;
    }
    case 33: {
      break;
    }
    case 35: {
      break;
    }
    case 37: {
      break;
    }
    case 39: {
      break;
    }
    
    case 0:
      std::cout << "Работа программы завершена.\n";
      return 0;
    default:
      std::cout << "Ошибка! Такого задания нет.\n";
      break;
    }
  }
  return 0;
}

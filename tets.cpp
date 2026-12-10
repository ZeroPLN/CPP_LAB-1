#include <iostream>
// нечет вариант

double fraction(double x){
  return x - static_cast<int>(x);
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
      break;
    }
    case 5: {
      break;
    }
    case 7: {
      break;
    }
    case 9: {
      break;
    }
    case 11: {
      break;
    }
    case 13: {
      break;
    }
    case 15: {
      break;
    }
    case 17: {
      break;
    }
    case 19: {
      break;
    }
    case 21: {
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
#include <clocale>
#include <cstdlib>
#include <iostream>
#include <limits>
#include <string>
// нечетный вариант

// Очистка потока при ошибке ввода.
void clear_input() {
  if (std::cin.eof()) {
    std::exit(0);
  }
  std::cin.clear();
  std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  std::cout << "Ошибка ввода. Повторите -> ";
}
// доп. функции для ввода различных типов данных
void input(int& x) {
  while (!(std::cin >> x)) {
    clear_input();
  }
}

void input(double& x) {
  while (!(std::cin >> x)) {
    clear_input();
  }
}

void input(long& x) {
  while (!(std::cin >> x)) {
    clear_input();
  }
}

void input(char& x) {
  while (!(std::cin >> x) || x < '0' || x > '9') {
    clear_input();
  }
}

// Функции задания 1
double fraction(double x){
  return x - static_cast<int>(x);
}

int charToNum(char x){
  return x - '0';
}

bool is2Digits(int x) {
  return (x >= 10 && x <= 99) || (x >= -99 && x <= -10);
}

bool isInRange(int a, int b, int num) {
  return (a <= num && num <= b) || (b <= num && num <= a);
}

bool isEqual(int a, int b, int c){
  if ((a == b) && (b == c) && (a == c)) {
    return true;
  } else {
    return false;
  }
}

// Функции задания 2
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

int max3(int x, int y, int z) {
  int max = x;
  if (y > max) {
    max = y;
  }
  if (z > max) {
    max = z;
  }
  return max;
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

// Функции задания 3
std::string listNums(int x) {
  std::string result;
  for (int i = 0; i <= x; i++) {
    if (i > 0) result += ' ';
      result += std::to_string(i);
  }
  return result;
}

std::string chet(int x){
  std::string result;
  for (int i = 0; i <= x; i += 2) {
    if (i > 0) result += ' ';
      result += std::to_string(i);
  }
  return result;
}


int numLen(long x){
  int count = 0;
  if (x == 0){
    return 1;
  }
  while (x != 0){
    x /= 10;
    count ++;
  }
  return count;
}

void square(int x){
  for (int i = 0; i < x; i++){
    for (int j = 0; j < x; j++){
      std::cout << "*";
    }
    std::cout << std::endl;
  }
}

void rightTriangle(int x) {
  for (int i = 1; i <= x; i++) {
    for (int j = 1; j <= x - i; j++) {
      std::cout << ' ';
    }
    for (int j = 1; j <= i; j++) {
      std::cout << '*';
    }
    std::cout << std::endl;
  }
}

// Функция для заполнения массива с клавиатуры
void fill_array(int arr[], int size) {
  std::cout << "Введите элементы массива через пробел: ";
  for (int i = 0; i < size; ++i) {
    input(arr[i]);
  }
}

//вывод массива
void print_array(int arr[], int size) {
  for (int i = 0; i < size; ++i) {
    std::cout << arr[i] << " ";
  }
  std::cout << std::endl;
}

// Функции задания 4
int findFirst(int arr[], int size, int x) {
  for (int i = 0; i < size; ++i) {
    if (arr[i] == x) {
      return i;
    }
  }

  return -1;
}

int maxAbs(int arr[], int size) {
  int max = arr[0];

  for (int i = 1; i < size; ++i) {
    if (std::abs(static_cast<long long>(arr[i])) >
        std::abs(static_cast<long long>(max))) {
      max = arr[i];
    }
  }

  return max;
}

int* add(int arr[], int size, int ins[],int ins_size, int pos) {
  int* result = new int[size + ins_size];

  for (int i = 0; i < pos; ++i) {
    result[i] = arr[i];
  }

  for (int i = 0; i < ins_size; ++i) {
    result[pos + i] = ins[i];
  }

  for (int i = pos; i < size; ++i) {
    result[i + ins_size] = arr[i];
  }

  return result;
}

int* reverseBack(int arr[], int size) {
  int* result = new int[size];

  for (int i = 0; i < size; ++i) {
    result[i] = arr[size - 1 - i];
  }

  return result;
}

int* findAll(int arr[], int size, int x, int& count) {
  count = 0;

  for (int i = 0; i < size; ++i) {
    if (arr[i] == x) {
      ++count;
    }
  }

  int* result = new int[count];
  int j = 0;

  for (int i = 0; i < size; ++i) {
    if (arr[i] == x) {
      result[j] = i;
      ++j;
    }
  }

  return result;
}

int main() {
  setlocale(LC_ALL, "ru_RU.UTF-8");

  int action;
  while (true) {
    std::cout << "-------------------------------------------" << std::endl;
    std::cout << "Нечетные варианты заданий" << std::endl;
    std::cout << "Первый блок заданий - 1, 3, 5, 7, 9" << std::endl;
    std::cout << "Второй блок заданий - 11, 13, 15, 17, 19" << std::endl;
    std::cout << "Третий блок заданий - 21, 23, 25, 27, 29" << std::endl;
    std::cout << "Четвертый блок заданий - 31, 33, 35, 37, 39" << std::endl;
    std::cout << "Завершение программы -> 0" << std::endl;
    std::cout << "-------------------------------------------" << std::endl;
    std::cout << "Введите номер задания -> ";
    input(action);
  
  switch(action){
    case 1: {
      double x;
      std::cout << "Введите дробное число(например 1.25) -> ";
      input(x);
      std::cout << "Дробная часть числа: " << fraction(x) << std::endl;
      break;
    }
    case 3: {
      char x;
      std::cout << "Введите цифру -> ";
      input(x);
      std::cout << "Преобразование символа в число -> " << charToNum(x) << std::endl;
      break;
    }
    case 5: {
      int x;
      std::cout << "Введите число -> ";
      input(x);
      std::cout << "Число двузначное(0-нет/1-да) -> " << is2Digits(x) << std::endl;
      break;
    }
    case 7: {
      int a;
      int b;
      int num;
      std::cout << "Введите границы отрезка" << std::endl;
      std::cout << "Введите границу a -> ";
      input(a);
      std::cout << "Введите границу b ->";
      input(b);
      std::cout << "Введите число -> ";
      input(num);
      std::cout << "Число входит в отрезок(0-нет/1-да) -> " 
        << isInRange(a, b, num) << std::endl;
      break;
    }
    case 9: {
      int a;
      int b;
      int c;
      std::cout << "Введите числа для проверки" << std::endl;
      std::cout << "Введите a -> ";
      input(a);
      std::cout << "Введите b -> ";
      input(b);
      std::cout << "Введите c -> ";
      input(c);
      std::cout << "Числа равны(0-нет/1-да) -> " << isEqual(a, b, c) << std::endl;
      break;
    }
    case 11: {
      int x;
      std::cout << "Введите число -> ";
      input(x);
      std::cout << "Модуль числа -> " << abs(x) << std::endl;
      break;
    }
    case 13: {
      int x;
      std::cout << "Введите число -> ";
      input(x);
      std::cout << "Число делится на 3 ИЛИ 5(0-нет/1-да) -> " 
        << is35(x) << std::endl;
      break;
    }
    case 15: {
      int x;
      int y;
      int z;
      std::cout << "Введите x -> ";
      input(x);
      std::cout << "Введите y -> ";
      input(y);
      std::cout << "Введите z -> ";
      input(z);
      std::cout << "максимальное число -> " << max3(x, y, z) << std::endl;
      break;
    }
    case 17: {
      int x;
      int y;
      std::cout << "Введите x -> ";
      input(x);
      std::cout << "Введите y -> ";
      input(y);
      std::cout << "Сумма чисел -> " << sum2(x, y) << std::endl;
      break;
    }
    case 19: {
      int x;
      std::cout << "Введите цифру -> ";
      input(x);
      std::cout << day(x) << std::endl;
      break;
    }
    case 21: {
      int x;
      std::cout << "Введите число -> ";
      input(x);
      while (x < 0) {
        std::cout << "Некорректное значение. Повторите -> ";
        input(x);
      }
      std::cout << "Строка чисел подряд -> " << listNums(x) << std::endl;
      break;
    }
    case 23: {
      int x;
      std::cout << "Введите число -> ";
      input(x);
      while (x < 0) {
        std::cout << "Некорректное значение. Повторите -> ";
        input(x);
      }
      std::cout << "Строка четных чисел -> " << chet(x) << std::endl;
      break;
    }
    case 25: {
      long int x;
      std::cout << "Введите число -> ";
      input(x);
      std::cout << "Кол-во знаков в числе -> " << numLen(x) << std::endl;
      break;
    }
    case 27: {
      int x;
      std::cout << "Введите число -> ";
      input(x);
      while (x <= 0) {
        std::cout << "Некорректное значение. Повторите -> ";
        input(x);
      }
      square(x);
      break;
    }
    case 29: {
      int x;
      std::cout << "Введите число -> ";
      input(x);
      while (x <= 0) {
        std::cout << "Некорректное значение. Повторите -> ";
        input(x);
      }
      rightTriangle(x);
      break;
    }
    case 31: {
      int size;
      int x;

      std::cout << "Введите длину массива -> ";
      input(size);

      while (size <= 0) {
        std::cout << "Некорректный размер массива. Повторите -> ";
        input(size);
      }

      int* arr = new int[size];
      fill_array(arr, size);

      std::cout << "Введите искомое число -> ";
      input(x);

      std::cout << "Индекс первого вхождения -> "
            << findFirst(arr, size, x) << std::endl;

      delete[] arr;
      break;
    }
    case 33: {
      int size;

      std::cout << "Введите длину массива -> ";
      input(size);

      while (size <= 0) {
        std::cout << "Некорректный размер массива. Повторите -> ";
        input(size);
      }

      int* arr = new int[size];
      fill_array(arr, size);

      std::cout << "Максимальное по модулю число -> "
                << maxAbs(arr, size) << std::endl;

      delete[] arr;
      break;
    }
    case 35: {
      int size;
      int ins_size;
      int pos;

      std::cout << "Введите длину первого массива -> ";
      input(size);

      std::cout << "Введите длину второго массива -> ";
      input(ins_size);

      while (size <= 0) {
        std::cout << "Некорректный размер первого массива. Повторите -> ";
        input(size);
      }
      while (ins_size <= 0) {
        std::cout << "Некорректный размер второго массива. Повторите -> ";
        input(ins_size);
      }

      int* arr = new int[size];
      int* ins = new int[ins_size];

      fill_array(arr, size);
      fill_array(ins, ins_size);

      std::cout << "Введите позицию вставки -> ";
      input(pos);

      while (pos < 0 || pos > size) {
        std::cout << "Некорректная позиция. Повторите -> ";
        input(pos);
      }
      {
        int* result = add(arr, size, ins, ins_size, pos);

        std::cout << "Результат -> ";
        print_array(result, size + ins_size);

        delete[] result;
      }

      delete[] arr;
      delete[] ins;
      break;
    }
    case 37: {
      int size;

      std::cout << "Введите длину массива -> ";
      input(size);

      while (size <= 0) {
        std::cout << "Некорректный размер массива. Повторите -> ";
        input(size);
      }

      int* arr = new int[size];
      fill_array(arr, size);

      int* result = reverseBack(arr, size);

      std::cout << "Исходный массив -> ";
      print_array(arr, size);

      std::cout << "Обратный массив -> ";
      print_array(result, size);

      delete[] arr;
      delete[] result;
      break;
    }
    case 39: {
      int size;
      int x;
      int count;

      std::cout << "Введите длину массива -> ";
      input(size);

      while (size <= 0) {
        std::cout << "Некорректный размер массива. Повторите -> ";
        input(size);
      }

      int* arr = new int[size];
      fill_array(arr, size);

      std::cout << "Введите искомое число -> ";
      input(x);

      int* result = findAll(arr, size, x, count);

      if (count == 0) {
        std::cout << "Совпадений не найдено" << std::endl;
      } else {
        std::cout << "Индексы всех вхождений -> ";
        print_array(result, count);
      }

      delete[] arr;
      delete[] result;
      break;
    }
    
    case 0:
      std::cout << "Работа программы завершена." << std::endl;
      return 0;
    default:
      std::cout << "Ошибка! Такого задания нет" << std::endl;
      break;
    }
  }
  return 0;
}

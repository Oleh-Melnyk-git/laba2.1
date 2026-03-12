#pragma once
#include <iostream>
#include <string>
using namespace std;

class Bill {
private:
  int minutes;  // тривалість розмови
  double price; // вартість хвилини

public:
  Bill();             // конструктор за умовчанням
  Bill(int, double);  // конструктор ініціалізації
  Bill(const Bill &); // конструктор копіювання
  ~Bill() = default;

  void SetMinutes(int);
  void SetPrice(double);
  int GetMinutes() const;
  double GetPrice() const;

  double cost() const; // метод обчислення вартості

  Bill &operator=(const Bill &);
  operator string() const;

  friend Bill operator+(const Bill &, const Bill &);
  friend ostream &operator<<(ostream &, const Bill &);
  friend istream &operator>>(istream &, Bill &);

  Bill &operator++();   // префікс ++ (minutes++)
  Bill &operator--();   // префікс -- (minutes--)
  Bill operator++(int); // постфікс ++ (price++)
  Bill operator--(int); // постфікс -- (price--)
};

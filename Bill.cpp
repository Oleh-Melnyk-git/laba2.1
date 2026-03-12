#include "Bill.h"
#include <sstream>

// Конструктори
Bill::Bill() : minutes(0), price(0) {}
Bill::Bill(int m, double p) {
  SetMinutes(m);
  SetPrice(p);
}
Bill::Bill(const Bill &b) : minutes(b.minutes), price(b.price) {}

// Методи доступу
void Bill::SetMinutes(int m) { minutes = (m >= 0 ? m : 0); }
void Bill::SetPrice(double p) { price = (p >= 0 ? p : 0); }
int Bill::GetMinutes() const { return minutes; }
double Bill::GetPrice() const { return price; }

// Основний метод
double Bill::cost() const { return minutes * price; }

// Оператори
Bill &Bill::operator=(const Bill &b) {
  if (this != &b) {
    minutes = b.minutes;
    price = b.price;
  }
  return *this;
}

Bill::operator string() const {
  stringstream ss;
  ss << "Minutes = " << minutes << ", Price = " << price
     << ", Cost = " << cost();
  return ss.str();
}

Bill operator+(const Bill &x, const Bill &y) {
  return Bill(x.minutes + y.minutes, (x.price + y.price) / 2.0);
}

ostream &operator<<(ostream &out, const Bill &b) { return out << string(b); }

istream &operator>>(istream &in, Bill &b) {
  int m;
  double p;
  cout << "Minutes = ";
  in >> m;
  cout << "Price per minute = ";
  in >> p;
  b.SetMinutes(m);
  b.SetPrice(p);
  return in;
}

// Інкремент/декремент
Bill &Bill::operator++() {
  ++minutes;
  return *this;
}
Bill &Bill::operator--() {
  --minutes;
  return *this;
}
Bill Bill::operator++(int) {
  Bill t(*this);
  ++price;
  return t;
}
Bill Bill::operator--(int) {
  Bill t(*this);
  --price;
  return t;
}

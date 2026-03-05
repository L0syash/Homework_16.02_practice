#include <iostream>

template <class T>
T* merge2(const T* a, size_t sa, const T* b, size_t sb, T* c) {
  size_t i = 0, j = 0, k = 0;
  while (i < sa && j < sb) {
  // Используется operator<
    if (b[j] < a[i]) {
      // Используется operator=
      c[k] = b[j];
      ++j;
    } else {
      c[k] = a[i];
      ++i;
    }
    ++k;
  }
  while (i < sa) {
    c[k] = a[i];
    ++i;
    ++k;
  }
  while (j < sb) {
    c[k] = b[j];
    ++j;
    ++k;
  }
  return c;
}

int main() {
  int a[] = {1, 3, 5, 7};
  int b[] = {2, 4, 6, 8};
  int c[8];
  merge2(a, 4, b, 4, c);
  for (size_t i = 0; i < 8; ++i) {
    std::cout << c[i] << " ";
  }
  std::cout << "\n";
  return 0;
}
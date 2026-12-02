//algorítmo retirado de:
//https://stackoverflow.com/questions/55008384/can-quicksort-be-implemented-in-c-without-stack-and-recursion
//obs: pequena acorreção feita para poder mudar o pivo.
bool quickSort(int *arr, int elements) {

  #define MAX_LEVELS 250000

  static int beg[MAX_LEVELS], end[MAX_LEVELS];
  int piv, i = 0, L, R;

  beg[0] = 0; end[0] = elements;
  while (i >= 0) {
    L = beg[i]; R = end[i] - 1;
    if (L < R) {

      int meio = L + (R - L) / 2;
      int temp = arr[L];
      arr[L] = arr[meio];
      arr[meio] = temp;
      piv = arr[L];
      if (i == MAX_LEVELS - 1) return false;

      while (L < R) {
        while (arr[R] >= piv && L < R) R--; if (L < R) arr[L++] = arr[R];
        while (arr[L] <= piv && L < R) L++; if (L < R) arr[R--] = arr[L];
      }
      arr[L] = piv; beg[i + 1] = L + 1; end[i + 1] = end[i]; end[i++] = L;
    } else {
      i--;
    }
  }
  return true;
}

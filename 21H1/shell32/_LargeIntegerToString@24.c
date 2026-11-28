/*
 * XREFs of _LargeIntegerToString@24 @ 0x69A65CC0
 * Callers:
 *     <none>
 * Callees:
 *     _Int64ToString@28 @ 0x69A65620 (_Int64ToString@28.c)
 */

int __stdcall LargeIntegerToString(int *a1, WCHAR *a2, int a3, int a4, NUMBERFMTW *a5, int a6)
{
  return Int64ToString(*a1, a1[1], a2, a3, a4, a5, a6);
}

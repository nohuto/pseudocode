/*
 * XREFs of sub_180524B90 @ 0x180524B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180529F0C @ 0x180529F0C (sub_180529F0C.c)
 */

__int64 __fastcall sub_180524B90(LPVOID *a1, int a2, int a3, int a4)
{
  __int64 v4; // rsi

  v4 = (__int64)(a1 + 5);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[3]);
  return sub_180529F0C(a2, a3, a4, (int)a1 + 24, (__int64)(a1 + 4), v4);
}

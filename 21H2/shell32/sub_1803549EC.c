/*
 * XREFs of sub_1803549EC @ 0x1803549EC
 * Callers:
 *     sub_1803542A4 @ 0x1803542A4 (sub_1803542A4.c)
 * Callees:
 *     sub_180354574 @ 0x180354574 (sub_180354574.c)
 */

int *__fastcall sub_1803549EC(__int64 a1, __int64 a2, int a3, int a4, int *a5)
{
  int v8; // ebx
  int *result; // rax
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  do
  {
    v8 = a3;
    sub_180354574(a1, a2, a3, a4, 0LL, &v10, 0LL);
    a3 = v10;
  }
  while ( v10 < a4 );
  result = a5;
  *a5 = v8;
  return result;
}

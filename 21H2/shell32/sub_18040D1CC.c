/*
 * XREFs of sub_18040D1CC @ 0x18040D1CC
 * Callers:
 *     sub_18040F3C0 @ 0x18040F3C0 (sub_18040F3C0.c)
 * Callees:
 *     sub_18040ADAC @ 0x18040ADAC (sub_18040ADAC.c)
 */

__int64 sub_18040D1CC(_QWORD *a1, __int64 a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_18040ADAC(a1, a2, (__int64)va);
}

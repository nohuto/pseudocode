/*
 * XREFs of sub_18002BDA0 @ 0x18002BDA0
 * Callers:
 *     sub_18002BA98 @ 0x18002BA98 (sub_18002BA98.c)
 *     sub_18002BC40 @ 0x18002BC40 (sub_18002BC40.c)
 *     sub_1802D6CF8 @ 0x1802D6CF8 (sub_1802D6CF8.c)
 *     sub_18052ED30 @ 0x18052ED30 (sub_18052ED30.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18002BDA0(_QWORD *a1)
{
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v3 = 1;
  if ( (unsigned int)GdiplusStartup(a1, &v3, 0LL) )
    *a1 = 0LL;
  return a1;
}

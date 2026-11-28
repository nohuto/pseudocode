/*
 * XREFs of sub_1805A1B38 @ 0x1805A1B38
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1805A1B38(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  sub_180098770(v5, *(char **)(a1 + 152), 0xFFFFFFFFFFFFFFFFuLL);
  if ( v5[0] )
  {
    *a2 = v5[0];
  }
  else
  {
    v3 = -2147024882;
    sub_1800D1940((int)retaddr, 573, (int)"shell\\shell32\\banners\\datamodel.cpp", -2147024882);
  }
  return v3;
}

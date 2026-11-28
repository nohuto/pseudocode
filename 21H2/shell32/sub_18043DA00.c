/*
 * XREFs of sub_18043DA00 @ 0x18043DA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032E70 @ 0x180032E70 (sub_180032E70.c)
 *     sub_18008D050 @ 0x18008D050 (sub_18008D050.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18043C964 @ 0x18043C964 (sub_18043C964.c)
 *     sub_18043D2B4 @ 0x18043D2B4 (sub_18043D2B4.c)
 */

__int64 __fastcall sub_18043DA00(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rsi
  int v9; // ebx
  int v10; // edx
  __int64 v12; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1 - 360;
  v9 = sub_180032E70(a1 - 360);
  if ( v9 < 0 )
  {
    v10 = 1965;
LABEL_3:
    sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\propertreehost.cpp", v9);
    return (unsigned int)v9;
  }
  if ( a2 )
  {
    if ( (int)sub_18008D050(*(_QWORD *)(a1 + 160), a2, &v14) < 0 || (v14 & 0xA) == 0 )
      return 1LL;
    v9 = sub_18043C964(v5, &v14);
    if ( v9 < 0 )
    {
      v10 = 1975;
      goto LABEL_3;
    }
    if ( sub_18043D2B4(v12, v14, a4, a5) )
      return 0LL;
  }
  return 2147942487LL;
}

/*
 * XREFs of sub_180056264 @ 0x180056264
 * Callers:
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 * Callees:
 *     sub_1800562B8 @ 0x1800562B8 (sub_1800562B8.c)
 *     sub_1802B3BC4 @ 0x1802B3BC4 (sub_1802B3BC4.c)
 */

__int64 __fastcall sub_180056264(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = -2147024809;
  if ( !a2 )
  {
    v6 = a1;
    v7 = 0LL;
    return (unsigned int)sub_1800562B8(v7, v6, 0LL, a3);
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v6 = a1;
    v7 = 1LL;
    return (unsigned int)sub_1800562B8(v7, v6, 0LL, a3);
  }
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)sub_1802B3BC4(-2147483647LL, a1, a3, 2147942487LL);
  if ( v5 == 1 )
  {
    v6 = a1;
    v7 = 2LL;
    return (unsigned int)sub_1800562B8(v7, v6, 0LL, a3);
  }
  return v3;
}

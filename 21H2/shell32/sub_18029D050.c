/*
 * XREFs of sub_18029D050 @ 0x18029D050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18029B6E0 @ 0x18029B6E0 (sub_18029B6E0.c)
 *     sub_18029E58C @ 0x18029E58C (sub_18029E58C.c)
 *     sub_18029E704 @ 0x18029E704 (sub_18029E704.c)
 */

__int64 __fastcall sub_18029D050(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi

  v4 = a1 - 152;
  if ( (unsigned int)sub_18029B6E0(a3, (__int64)L"Internal Navigation") )
    return sub_18029E58C(v4, 0LL, a2, a3);
  else
    return sub_18029E704(v4, a2, a3);
}

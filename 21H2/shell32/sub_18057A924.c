/*
 * XREFs of sub_18057A924 @ 0x18057A924
 * Callers:
 *     sub_18057AEE8 @ 0x18057AEE8 (sub_18057AEE8.c)
 * Callees:
 *     sub_1801DA540 @ 0x1801DA540 (sub_1801DA540.c)
 *     sub_18057A984 @ 0x18057A984 (sub_18057A984.c)
 */

__int64 __fastcall sub_18057A924(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2 >> 1;
  result = sub_18057A984(a1, a2 >> 1, &v7);
  if ( (int)result >= 0 )
    return sub_1801DA540((_WORD *)(a1 + 2 * v7), v3 - v7, v6, (__int64)L"\\", 2147483646LL);
  return result;
}

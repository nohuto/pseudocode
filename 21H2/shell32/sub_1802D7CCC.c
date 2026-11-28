/*
 * XREFs of sub_1802D7CCC @ 0x1802D7CCC
 * Callers:
 *     sub_180049114 @ 0x180049114 (sub_180049114.c)
 * Callees:
 *     sub_18007F878 @ 0x18007F878 (sub_18007F878.c)
 *     sub_1802D7D30 @ 0x1802D7D30 (sub_1802D7D30.c)
 */

__int64 *__fastcall sub_1802D7CCC(__int64 a1, _DWORD *a2)
{
  __int64 *result; // rax
  _DWORD *v5; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  result = sub_18007F878(a1, (void (*)(void))sub_180110E80);
  v5 = (_DWORD *)result[1];
  if ( *v5 > 5u )
  {
    LODWORD(v6) = *a2;
    v7 = a1;
    return (__int64 *)sub_1802D7D30((int)v5, (int)&dword_18063F70A, (__int64)&v7, (__int64)&v6);
  }
  return result;
}

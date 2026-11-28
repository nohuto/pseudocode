/*
 * XREFs of sub_18006A6E0 @ 0x18006A6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 */

__int64 __fastcall sub_18006A6E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 24);
  result = 0LL;
  if ( v3 )
    return sub_1800BE110(v3, a2, a3);
  return result;
}

/*
 * XREFs of sub_1804E8208 @ 0x1804E8208
 * Callers:
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_1804E6EEC @ 0x1804E6EEC (sub_1804E6EEC.c)
 */

__int64 __fastcall sub_1804E8208(_QWORD *a1)
{
  __int64 result; // rax
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx

  result = sub_1804E6EEC((__int64)a1);
  if ( (result & 2) != 0 )
  {
    ++*(_QWORD *)(*a1 + 8LL);
    if ( (result & 1) == 0 )
      return result;
    v3 = (__int64 *)a1[1];
    v4 = -1LL;
    v5 = *v3;
    do
      ++v4;
    while ( *(_WORD *)(v5 + 2 * v4) );
  }
  else
  {
    v3 = (__int64 *)a1[1];
    v4 = -1LL;
    v5 = *v3;
    do
      ++v4;
    while ( *(_WORD *)(v5 + 2 * v4) );
  }
  result = v5 + 2 * (v4 + 1);
  *v3 = result;
  return result;
}

/*
 * XREFs of sub_18057CBF0 @ 0x18057CBF0
 * Callers:
 *     sub_180561AD0 @ 0x180561AD0 (sub_180561AD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057CBF0(int *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  _QWORD *v3; // r8
  unsigned __int64 v4; // rcx

  if ( !a1 )
    return 0xFFFFFFFFLL;
  v2 = *((_QWORD *)a1 + 1);
  if ( !v2 )
    return 0xFFFFFFFFLL;
  v3 = (_QWORD *)*((_QWORD *)a1 + 1);
  v4 = v2 + 8LL * *a1;
  if ( v2 >= v4 )
    return 0xFFFFFFFFLL;
  while ( *v3 != a2 )
  {
    if ( (unsigned __int64)++v3 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return (unsigned int)((__int64)((__int64)v3 - v2) >> 3);
}

/*
 * XREFs of NtfsGetNextParentLcbUnsafe @ 0x1C0002304
 * Callers:
 *     NtfsGetNextParentLcb @ 0x1C00022A8 (NtfsGetNextParentLcb.c)
 *     NtfsOpenFcbById @ 0x1C00D48E8 (NtfsOpenFcbById.c)
 *     NtfsQueryNameInfo @ 0x1C00D8EC0 (NtfsQueryNameInfo.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextParentLcbUnsafe(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdx
  _QWORD *v5; // r8
  int v6; // eax

  v3 = (_QWORD *)(a2 + 48);
  if ( (_QWORD *)*v3 == v3 )
    return 0LL;
  do
  {
    if ( a3 )
    {
      v5 = (_QWORD *)a3[7];
      if ( v5 == v3 )
        return 0LL;
    }
    else
    {
      v5 = (_QWORD *)*v3;
    }
    v6 = *((_DWORD *)v5 - 13);
    a3 = v5 - 7;
  }
  while ( (v6 & 2) != 0 );
  return a3;
}

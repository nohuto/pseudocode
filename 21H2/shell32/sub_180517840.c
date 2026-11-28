/*
 * XREFs of sub_180517840 @ 0x180517840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180517840(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  if ( a3 > *(_QWORD *)(a1 + 24) )
    return 0LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16));
}

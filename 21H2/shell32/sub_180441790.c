/*
 * XREFs of sub_180441790 @ 0x180441790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180441790(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( a2 < *(_DWORD *)(a1 + 12) )
    return sub_180444168(a3, *(_QWORD *)(a1 + 16) + 16LL * a2);
  else
    return 2147942487LL;
}

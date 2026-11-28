/*
 * XREFs of sub_180288AD0 @ 0x180288AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180235614 @ 0x180235614 (sub_180235614.c)
 */

__int64 __fastcall sub_180288AD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  *a5 = 0;
  if ( sub_180235614() )
    *a5 = 2;
  return 0LL;
}

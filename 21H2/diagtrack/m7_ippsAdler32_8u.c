/*
 * XREFs of m7_ippsAdler32_8u @ 0x18024F6E0
 * Callers:
 *     <none>
 * Callees:
 *     m7_ownsAdler32_8u @ 0x18024F880 (m7_ownsAdler32_8u.c)
 */

__int64 __fastcall m7_ippsAdler32_8u(__int64 a1, __int64 a2, _DWORD *a3)
{
  if ( a1 )
    m7_ownsAdler32_8u();
  else
    *a3 = 1;
  return 0LL;
}

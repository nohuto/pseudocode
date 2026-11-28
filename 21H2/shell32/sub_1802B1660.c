/*
 * XREFs of sub_1802B1660 @ 0x1802B1660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B1660(int a1, int a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  *a6 = 1;
  if ( (unsigned int)(a3 - 2) > 1 )
    return 0LL;
  else
    return sub_1802B385C(a1 - 8, a2, a3, a4, a5, (__int64)a6);
}

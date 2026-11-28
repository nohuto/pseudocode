/*
 * XREFs of sub_1801ED3A0 @ 0x1801ED3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180016670 @ 0x180016670 (sub_180016670.c)
 */

__int64 __fastcall sub_1801ED3A0(__int64 a1, const CHAR *a2, int a3, __int64 a4, __int64 a5, unsigned int a6)
{
  if ( !a3 || a3 == 4 )
    return sub_180016670(a2, a3, (__int64)&off_1805F6A10, a5, a6);
  else
    return 2147500033LL;
}

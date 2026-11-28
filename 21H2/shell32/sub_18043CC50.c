/*
 * XREFs of sub_18043CC50 @ 0x18043CC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180016670 @ 0x180016670 (sub_180016670.c)
 */

__int64 __fastcall sub_18043CC50(__int64 a1, const CHAR *a2, int a3, __int64 a4, __int64 a5, unsigned int a6)
{
  __int64 result; // rax

  result = 2147500033LL;
  if ( !a3 || a3 == 4 )
    return sub_180016670(a2, a3, (__int64)&unk_18066BD80, a5, a6);
  return result;
}

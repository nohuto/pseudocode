/*
 * XREFs of sub_180501030 @ 0x180501030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B5290 @ 0x1800B5290 (sub_1800B5290.c)
 *     sub_180503348 @ 0x180503348 (sub_180503348.c)
 */

__int64 __fastcall sub_180501030(__int64 a1, HDC a2, unsigned int a3, unsigned int a4, int a5, HGDIOBJ *a6, _QWORD *a7)
{
  __int64 result; // rax

  *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  result = sub_180503348(a1, a3, a4);
  if ( (int)result >= 0 )
    return sub_1800B5290(a1, a2, a3, a4, a5, a6, a7);
  return result;
}

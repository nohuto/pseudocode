/*
 * XREFs of sub_180246A40 @ 0x180246A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802465C8 @ 0x1802465C8 (sub_1802465C8.c)
 */

__int64 __fastcall sub_180246A40(__int64 a1, int a2, __int64 a3, __int64 a4, void *pData)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( pData )
    return sub_1802465C8((__int64)pData, a1, a2, a3);
  return result;
}

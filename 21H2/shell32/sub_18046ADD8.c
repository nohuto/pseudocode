/*
 * XREFs of sub_18046ADD8 @ 0x18046ADD8
 * Callers:
 *     sub_180468F54 @ 0x180468F54 (sub_180468F54.c)
 * Callees:
 *     sub_18010BE78 @ 0x18010BE78 (sub_18010BE78.c)
 *     sub_180468C74 @ 0x180468C74 (sub_180468C74.c)
 */

__int64 __fastcall sub_18046ADD8(__int64 a1, void *a2, void *a3)
{
  __int64 result; // rax

  result = sub_18010BE78(a2, (LPHANDLE)(a1 + 104));
  if ( (int)result >= 0 )
  {
    result = sub_18010BE78(a3, (LPHANDLE)(a1 + 112));
    if ( (int)result >= 0 )
      return sub_180468C74(a1, a2);
  }
  return result;
}

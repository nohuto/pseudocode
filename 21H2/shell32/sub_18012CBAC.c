/*
 * XREFs of sub_18012CBAC @ 0x18012CBAC
 * Callers:
 *     sub_180347DE4 @ 0x180347DE4 (sub_180347DE4.c)
 *     sub_1805089F4 @ 0x1805089F4 (sub_1805089F4.c)
 * Callees:
 *     sub_1802A7404 @ 0x1802A7404 (sub_1802A7404.c)
 */

__int64 __fastcall sub_18012CBAC(_DWORD *a1, int a2, int a3)
{
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 )
  {
    if ( a2 != 4 )
    {
      sub_1802A7404(
        retaddr,
        613LL,
        "onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        2147549183LL,
        "Inconsistent state data size in wnf_query");
      result = 0LL;
      *a1 = 0;
    }
  }
  return result;
}

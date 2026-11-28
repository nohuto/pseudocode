/*
 * XREFs of sub_18012CBF8 @ 0x18012CBF8
 * Callers:
 *     sub_18034D824 @ 0x18034D824 (sub_18034D824.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802A7404 @ 0x1802A7404 (sub_1802A7404.c)
 */

void *__fastcall sub_18012CBF8(void *a1, int a2, int a3)
{
  void *result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 )
  {
    if ( a2 != 92 )
    {
      sub_1802A7404(
        retaddr,
        613LL,
        "onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        2147549183LL,
        "Inconsistent state data size in wnf_query");
      return memset(a1, 0, 0x5CuLL);
    }
  }
  return result;
}

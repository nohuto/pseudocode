/*
 * XREFs of sub_18037C6C0 @ 0x18037C6C0
 * Callers:
 *     sub_18037CB6C @ 0x18037CB6C (sub_18037CB6C.c)
 *     sub_18037CBC4 @ 0x18037CBC4 (sub_18037CBC4.c)
 * Callees:
 *     sub_18037DC60 @ 0x18037DC60 (sub_18037DC60.c)
 */

__int64 __fastcall sub_18037C6C0(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18037DC60(result);
  return result;
}

/*
 * XREFs of sub_1800FB040 @ 0x1800FB040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FA8B0 @ 0x1800FA8B0 (sub_1800FA8B0.c)
 */

__int64 __fastcall sub_1800FB040(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = 1LL;
  if ( (a3 & 0x40) != 0 )
    return sub_1800FA8B0(a3, (a1 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 32) >> 64), a3, a4);
  return result;
}

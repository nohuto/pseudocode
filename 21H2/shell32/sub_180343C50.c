/*
 * XREFs of sub_180343C50 @ 0x180343C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180343C50(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 == word_18070071A && (*(_BYTE *)(a2 + 24) & 1) != 0 )
    return 0LL;
  else
    return sub_1802BA3D0(a1, a2);
}

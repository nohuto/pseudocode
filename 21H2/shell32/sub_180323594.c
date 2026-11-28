/*
 * XREFs of sub_180323594 @ 0x180323594
 * Callers:
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_1803395F0 @ 0x1803395F0 (sub_1803395F0.c)
 *     sub_180490AEC @ 0x180490AEC (sub_180490AEC.c)
 * Callees:
 *     sub_180323048 @ 0x180323048 (sub_180323048.c)
 */

__int64 __fastcall sub_180323594(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_180323048(a1) )
    return a1;
  return v1;
}

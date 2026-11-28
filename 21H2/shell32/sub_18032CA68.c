/*
 * XREFs of sub_18032CA68 @ 0x18032CA68
 * Callers:
 *     sub_18032A910 @ 0x18032A910 (sub_18032A910.c)
 * Callees:
 *     sub_180334120 @ 0x180334120 (sub_180334120.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_18033A3E8 @ 0x18033A3E8 (sub_18033A3E8.c)
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 */

__int64 __fastcall sub_18032CA68(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7, int a8)
{
  sub_18033A3E8(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( !*(_BYTE *)(a1 + 65) && (unsigned __int8)sub_180334120(a1) )
    sub_180336C54(a1, *(_BYTE *)(a1 + 2021) != 0 ? 2 : 0);
  return 1LL;
}

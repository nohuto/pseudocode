/*
 * XREFs of sub_18012CB74 @ 0x18012CB74
 * Callers:
 *     sub_18001AC00 @ 0x18001AC00 (sub_18001AC00.c)
 *     sub_18033E0E0 @ 0x18033E0E0 (sub_18033E0E0.c)
 *     sub_1803CEB10 @ 0x1803CEB10 (sub_1803CEB10.c)
 *     sub_1803D8210 @ 0x1803D8210 (sub_1803D8210.c)
 *     sub_1803DE1B0 @ 0x1803DE1B0 (sub_1803DE1B0.c)
 *     sub_1803DE200 @ 0x1803DE200 (sub_1803DE200.c)
 *     sub_1804F4490 @ 0x1804F4490 (sub_1804F4490.c)
 *     sub_1804F4500 @ 0x1804F4500 (sub_1804F4500.c)
 *     sub_1804F4550 @ 0x1804F4550 (sub_1804F4550.c)
 *     sub_1804F45A0 @ 0x1804F45A0 (sub_1804F45A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012CB74(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 == 0x7FFFFFFF )
    return 2147483646LL;
  result = (unsigned int)(*a1 - 1);
  *a1 = result;
  return result;
}

/*
 * XREFs of sub_1802DB1AC @ 0x1802DB1AC
 * Callers:
 *     sub_1800C7F48 @ 0x1800C7F48 (sub_1800C7F48.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1802DB1AC(unsigned __int64 a1)
{
  if ( a1 <= 0xA00000000LL )
    return 10 * (a1 / 0x64);
  else
    return 5 * ((a1 - 0xA00000000LL) / 0x64 + 858993458);
}

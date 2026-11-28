/*
 * XREFs of sub_180037090 @ 0x180037090
 * Callers:
 *     sub_180035DA4 @ 0x180035DA4 (sub_180035DA4.c)
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 *     sub_1800B47E4 @ 0x1800B47E4 (sub_1800B47E4.c)
 *     sub_1804F5D50 @ 0x1804F5D50 (sub_1804F5D50.c)
 *     sub_1804F6270 @ 0x1804F6270 (sub_1804F6270.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_1805061E8 @ 0x1805061E8 (sub_1805061E8.c)
 * Callees:
 *     sub_1800C8330 @ 0x1800C8330 (sub_1800C8330.c)
 */

__int16 *sub_180037090()
{
  if ( !word_180703DC0 )
    sub_1800C8330(0xFFFFFFFFLL, &word_180703DC0);
  return &word_180703DC0;
}

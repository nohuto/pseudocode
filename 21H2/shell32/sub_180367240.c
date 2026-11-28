/*
 * XREFs of sub_180367240 @ 0x180367240
 * Callers:
 *     sub_180363D50 @ 0x180363D50 (sub_180363D50.c)
 *     sub_1803641C0 @ 0x1803641C0 (sub_1803641C0.c)
 *     sub_180367D10 @ 0x180367D10 (sub_180367D10.c)
 * Callees:
 *     sub_180366380 @ 0x180366380 (sub_180366380.c)
 */

char __fastcall sub_180367240(__int64 a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  sub_180366380(a1, &v2);
  return v2 & 1;
}

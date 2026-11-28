/*
 * XREFs of sub_1805117C4 @ 0x1805117C4
 * Callers:
 *     sub_180511792 @ 0x180511792 (sub_180511792.c)
 *     sub_1805117F4 @ 0x1805117F4 (sub_1805117F4.c)
 *     sub_180511830 @ 0x180511830 (sub_180511830.c)
 *     sub_180511890 @ 0x180511890 (sub_180511890.c)
 *     sub_180512EA7 @ 0x180512EA7 (sub_180512EA7.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_1805117C4(_QWORD *a1)
{
  a1[2] = off_1805B2FF0;
  *a1 = &off_1805C0928;
  return sub_180034C18(a1 + 1);
}

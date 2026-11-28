/*
 * XREFs of sub_1805117F4 @ 0x1805117F4
 * Callers:
 *     sub_180511900 @ 0x180511900 (sub_180511900.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_1805117F4(_QWORD *a1)
{
  *a1 = off_1805B2FC0;
  a1[2] = off_1805B2F68;
  sub_180034C18(a1 + 5);
  return sub_1805117C4(a1);
}

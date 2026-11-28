/*
 * XREFs of sub_18056545C @ 0x18056545C
 * Callers:
 *     sub_180162B06 @ 0x180162B06 (sub_180162B06.c)
 *     sub_180553E18 @ 0x180553E18 (sub_180553E18.c)
 *     sub_180553FB0 @ 0x180553FB0 (sub_180553FB0.c)
 *     sub_18055BFFC @ 0x18055BFFC (sub_18055BFFC.c)
 *     sub_1805654D0 @ 0x1805654D0 (sub_1805654D0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18056545C(_QWORD *a1)
{
  a1[2] = off_1805B4820;
  a1[3] = off_1805B47E8;
  a1[4] = off_1805B47A8;
  a1[5] = off_1805B4780;
  a1[6] = off_1805B4760;
  a1[7] = off_1805B4740;
  *a1 = &off_1805C0928;
  return sub_180034C18(a1 + 1);
}

/*
 * XREFs of sub_180522274 @ 0x180522274
 * Callers:
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 *     sub_180522E30 @ 0x180522E30 (sub_180522E30.c)
 * Callees:
 *     sub_1805132B0 @ 0x1805132B0 (sub_1805132B0.c)
 */

__int64 __fastcall sub_180522274(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_1805132B0(a1 + 40, (__int64)"AddLibraryLocation");
  *(_QWORD *)(a1 + 40) = off_1805CF680;
  return a1;
}

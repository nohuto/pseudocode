/*
 * XREFs of sub_180506088 @ 0x180506088
 * Callers:
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 *     sub_180503F3C @ 0x180503F3C (sub_180503F3C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180506088(__int64 a1, int a2)
{
  return MulDiv(*(_DWORD *)(a1 + 24), 200, a2) >= (unsigned int)dword_180702798;
}

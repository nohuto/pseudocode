/*
 * XREFs of sub_1800061E8 @ 0x1800061E8
 * Callers:
 *     sub_1800051D8 @ 0x1800051D8 (sub_1800051D8.c)
 *     sub_18021904C @ 0x18021904C (sub_18021904C.c)
 * Callees:
 *     sub_180006220 @ 0x180006220 (sub_180006220.c)
 */

_BOOL8 __fastcall sub_1800061E8(__int64 a1, _DWORD *a2, __int64 a3)
{
  *a2 = 0;
  sub_180006220(a1, 7LL, a3, a2);
  return (*(_BYTE *)a2 & 3) != 0;
}

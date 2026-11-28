/*
 * XREFs of sub_1804CCCF0 @ 0x1804CCCF0
 * Callers:
 *     sub_1804CD3D0 @ 0x1804CD3D0 (sub_1804CD3D0.c)
 * Callees:
 *     sub_1804CECE4 @ 0x1804CECE4 (sub_1804CECE4.c)
 */

__int64 __fastcall sub_1804CCCF0(__int64 a1, int a2, int a3)
{
  return sub_1804CECE4(a2, a3, (int)a1 - 24, *(_QWORD *)(a1 + 80));
}

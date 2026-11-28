/*
 * XREFs of sub_1800B4330 @ 0x1800B4330
 * Callers:
 *     sub_1800B3CE0 @ 0x1800B3CE0 (sub_1800B3CE0.c)
 *     sub_1800B3D84 @ 0x1800B3D84 (sub_1800B3D84.c)
 *     sub_1805104CC @ 0x1805104CC (sub_1805104CC.c)
 *     sub_18051057C @ 0x18051057C (sub_18051057C.c)
 *     sub_180510618 @ 0x180510618 (sub_180510618.c)
 * Callees:
 *     sub_1800B42EC @ 0x1800B42EC (sub_1800B42EC.c)
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     sub_1800B7518 @ 0x1800B7518 (sub_1800B7518.c)
 */

__int64 __fastcall sub_1800B4330(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  sub_1800B42EC(a1);
  LODWORD(a4) = sub_1800B5724(a1, a2, a3, a4);
  sub_1800B7518(a1);
  return (unsigned int)a4;
}

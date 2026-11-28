/*
 * XREFs of sub_18013E50C @ 0x18013E50C
 * Callers:
 *     sub_18013FA20 @ 0x18013FA20 (sub_18013FA20.c)
 *     sub_18013FB28 @ 0x18013FB28 (sub_18013FB28.c)
 * Callees:
 *     sub_18013E53C @ 0x18013E53C (sub_18013E53C.c)
 */

_QWORD *__fastcall sub_18013E50C(_QWORD *a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = *(_DWORD *)(a2 + 32) != 0;
  sub_18013E53C(a1, a2, a3);
  *a1 = off_1805CCC88;
  return a1;
}

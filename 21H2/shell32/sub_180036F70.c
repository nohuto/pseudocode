/*
 * XREFs of sub_180036F70 @ 0x180036F70
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1805055E0 @ 0x1805055E0 (sub_1805055E0.c)
 *     sub_1805063B0 @ 0x1805063B0 (sub_1805063B0.c)
 * Callees:
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 */

__int64 __fastcall sub_180036F70(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  LOBYTE(a2) = 1;
  sub_180036FA0(a1, a2);
  LOBYTE(v3) = *(_BYTE *)(a1 + 60) == 0;
  return sub_1800B7BAC(a1, v3, 0LL);
}

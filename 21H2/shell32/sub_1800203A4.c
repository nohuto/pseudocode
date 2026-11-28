/*
 * XREFs of sub_1800203A4 @ 0x1800203A4
 * Callers:
 *     sub_180025D84 @ 0x180025D84 (sub_180025D84.c)
 *     sub_1801E1560 @ 0x1801E1560 (sub_1801E1560.c)
 *     sub_1801E16B0 @ 0x1801E16B0 (sub_1801E16B0.c)
 *     sub_180230F90 @ 0x180230F90 (sub_180230F90.c)
 *     sub_180245E9C @ 0x180245E9C (sub_180245E9C.c)
 *     sub_180297C50 @ 0x180297C50 (sub_180297C50.c)
 *     sub_1802F00A4 @ 0x1802F00A4 (sub_1802F00A4.c)
 *     sub_18041BB50 @ 0x18041BB50 (sub_18041BB50.c)
 *     sub_18041BC84 @ 0x18041BC84 (sub_18041BC84.c)
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 *     sub_180539EB8 @ 0x180539EB8 (sub_180539EB8.c)
 * Callees:
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 */

__int64 __fastcall sub_1800203A4(__int64 *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  *a2 = 0LL;
  result = 0LL;
  if ( *a1 || (result = sub_1800C69B8(a1, &pszStart, -1LL), (int)result >= 0) )
  {
    v5 = *a1;
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[1] = 0LL;
    *a2 = v5;
  }
  return result;
}

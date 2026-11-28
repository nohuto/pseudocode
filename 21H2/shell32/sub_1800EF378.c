/*
 * XREFs of sub_1800EF378 @ 0x1800EF378
 * Callers:
 *     sub_1800EF314 @ 0x1800EF314 (sub_1800EF314.c)
 *     sub_18024D06C @ 0x18024D06C (sub_18024D06C.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_1800B1DCC @ 0x1800B1DCC (sub_1800B1DCC.c)
 *     sub_1800B1ECC @ 0x1800B1ECC (sub_1800B1ECC.c)
 */

LSTATUS __fastcall sub_1800EF378(HKEY *a1, const WCHAR *a2, _WORD *a3, unsigned int a4)
{
  LSTATUS result; // eax

  result = sub_1800B1ECC((__int64)a1);
  if ( result >= 0 )
    result = sub_1800546DC(*a1, 0LL, a2, 2u, a3, a4);
  if ( result == -2147024894 )
  {
    result = sub_1800B1DCC((__int64)a1);
    if ( result >= 0 )
      return sub_1800546DC(a1[2], 0LL, a2, 2u, a3, a4);
  }
  return result;
}

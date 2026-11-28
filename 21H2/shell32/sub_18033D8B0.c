/*
 * XREFs of sub_18033D8B0 @ 0x18033D8B0
 * Callers:
 *     sub_18033D4AC @ 0x18033D4AC (sub_18033D4AC.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

LSTATUS __fastcall sub_18033D8B0(__int64 a1, HKEY a2, __int64 a3, __int64 a4, _WORD *a5)
{
  LSTATUS result; // eax

  if ( a2 )
    result = sub_1800546DC(a2, 0LL, L"lfFaceName", 2u, a5, 0x20u);
  else
    result = -2147024809;
  if ( result < 0 )
    return sub_180092E30(a5, 32LL, (__int64)L"Lucida Console");
  return result;
}

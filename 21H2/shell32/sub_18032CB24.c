/*
 * XREFs of sub_18032CB24 @ 0x18032CB24
 * Callers:
 *     sub_180339F14 @ 0x180339F14 (sub_180339F14.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032CB24(__int64 a1, unsigned int a2, unsigned int a3, double a4)
{
  if ( a2 > a3 || !a3 || a4 < 0.0 )
    return 2147942487LL;
  if ( *(_QWORD *)a1 && *(_DWORD *)(a1 + 8) && !*(_DWORD *)(a1 + 16) && *(_DWORD *)(a1 + 12) )
    return sub_180339D88();
  return 2147549183LL;
}

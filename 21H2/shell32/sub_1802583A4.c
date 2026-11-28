/*
 * XREFs of sub_1802583A4 @ 0x1802583A4
 * Callers:
 *     sub_1802589A0 @ 0x1802589A0 (sub_1802589A0.c)
 *     sub_180522844 @ 0x180522844 (sub_180522844.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     sub_1802596AC @ 0x1802596AC (sub_1802596AC.c)
 */

__int64 __fastcall sub_1802583A4(__int64 a1, __int64 a2, __int64 a3)
{
  *(_BYTE *)(a1 + 24) = 0;
  *(_DWORD *)a1 = *(_DWORD *)a3;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a3 + 8);
  if ( *(_BYTE *)(a3 + 24) )
    sub_1802596AC(a1, *(_QWORD *)(a3 + 16));
  else
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 16);
  sub_180089334(a1 + 32, a2, a1, 1);
  return a1;
}

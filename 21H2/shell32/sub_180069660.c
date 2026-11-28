/*
 * XREFs of sub_180069660 @ 0x180069660
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800696EC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_180076A18 @ 0x180076A18 (sub_180076A18.c)
 */

__int64 __fastcall sub_180069660(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v5; // eax

  *a2 = sub_1800768E0(*(_QWORD *)(a1 + 1296));
  v5 = sub_180076A18(*(_QWORD *)(a1 + 1296));
  *a3 = SHELL32_GetDPIAdjustedLogicalSize_0(*(_QWORD *)(a1 + 616), v5, 1LL);
  if ( (*(_DWORD *)(a1 + 792) & 0x10000000) != 0 )
    *a3 = sub_180076A18(*(_QWORD *)(a1 + 1296));
  return 0LL;
}

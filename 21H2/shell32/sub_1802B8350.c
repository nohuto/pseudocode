/*
 * XREFs of sub_1802B8350 @ 0x1802B8350
 * Callers:
 *     sub_1802B8200 @ 0x1802B8200 (sub_1802B8200.c)
 * Callees:
 *     sub_180298CDC @ 0x180298CDC (sub_180298CDC.c)
 */

__int64 __fastcall sub_1802B8350(__int64 a1, _WORD *a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  UINT DriveTypeW; // eax
  unsigned int v10; // eax

  *a5 = 4;
  DriveTypeW = GetDriveTypeW(*(LPCWSTR *)(a1 + 24));
  v10 = sub_180298CDC(*(_WORD **)(a1 + 24), DriveTypeW);
  return sub_18028A298(v10, a2, a3, a4);
}

/*
 * XREFs of sub_18023E7B0 @ 0x18023E7B0
 * Callers:
 *     sub_180236CA0 @ 0x180236CA0 (sub_180236CA0.c)
 *     SHELL32_711 @ 0x18023BD80 (SHELL32_711.c)
 *     sub_180298F8C @ 0x180298F8C (sub_180298F8C.c)
 *     sub_1802C2E80 @ 0x1802C2E80 (sub_1802C2E80.c)
 *     _assert @ 0x1802C4A54 (_assert.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 */

__int64 __fastcall sub_18023E7B0(HKEY a1, const WCHAR *a2, const WCHAR *a3, _WORD *a4, unsigned int a5)
{
  unsigned int v9; // ebx

  v9 = 0;
  if ( !GetSystemMetrics(67) )
    return sub_1800546DC(a1, a2, a3, 2u, a4, a5) == 0;
  return v9;
}

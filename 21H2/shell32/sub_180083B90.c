/*
 * XREFs of sub_180083B90 @ 0x180083B90
 * Callers:
 *     sub_180035E98 @ 0x180035E98 (sub_180035E98.c)
 *     sub_180083B24 @ 0x180083B24 (sub_180083B24.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804D1A94 @ 0x1804D1A94 (sub_1804D1A94.c)
 *     sub_1804D29D8 @ 0x1804D29D8 (sub_1804D29D8.c)
 *     sub_1804D2BE8 @ 0x1804D2BE8 (sub_1804D2BE8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180083B90(__int64 a1)
{
  int v1; // ebx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 240) )
  {
    if ( *(_BYTE *)(a1 + 236)
      || *(_BYTE *)(a1 + 237)
      && (*(_BYTE *)(a1 + 687) || (unsigned int)GetPropW(*(HWND *)(a1 + 136), (LPCWSTR)0x464) != 1) )
    {
      v1 = 8;
    }
    ShowWindow(*(HWND *)(a1 + 240), v1);
  }
}

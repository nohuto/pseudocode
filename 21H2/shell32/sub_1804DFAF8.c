/*
 * XREFs of sub_1804DFAF8 @ 0x1804DFAF8
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804DFAF8(HWND wParam)
{
  HWND v2; // rcx
  BOOL result; // eax

  KillTimer(wParam, 1uLL);
  v2 = qword_1807073F0;
  result = 0;
  if ( qword_1807073F0 )
  {
    if ( qword_1807073D8 )
    {
      qword_1807073D8 = 0LL;
      qword_1807073F0 = 0LL;
      dword_1807073E0 = 0;
      return PostMessageW(v2, 0x3E1u, (WPARAM)wParam, 0LL);
    }
  }
  return result;
}

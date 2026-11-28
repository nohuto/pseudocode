/*
 * XREFs of SHELL32_901 @ 0x1804D1480
 * Callers:
 *     sub_1804E4D14 @ 0x1804E4D14 (sub_1804E4D14.c)
 *     sub_1804F84C8 @ 0x1804F84C8 (sub_1804F84C8.c)
 *     sub_1804F86D4 @ 0x1804F86D4 (sub_1804F86D4.c)
 *     sub_180507C00 @ 0x180507C00 (sub_180507C00.c)
 *     sub_1805894AC @ 0x1805894AC (sub_1805894AC.c)
 *     sub_18058A030 @ 0x18058A030 (sub_18058A030.c)
 *     sub_18058A260 @ 0x18058A260 (sub_18058A260.c)
 *     sub_18058AB44 @ 0x18058AB44 (sub_18058AB44.c)
 *     sub_18058B09C @ 0x18058B09C (sub_18058B09C.c)
 *     sub_18058B30C @ 0x18058B30C (sub_18058B30C.c)
 *     sub_18058B430 @ 0x18058B430 (sub_18058B430.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall SHELL32_901(int a1, LPARAM a2)
{
  WPARAM v3; // rbx
  HWND ShellWindow; // rcx

  v3 = a1;
  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
    return -2147467259;
  if ( (((_DWORD)v3 - 4) & 0xFFFFFFF8) == 0 && (_DWORD)v3 != 7 )
    return SendMessageW(ShellWindow, 0x52Cu, v3, a2);
  if ( PostMessageW(ShellWindow, 0x52Cu, v3, a2) )
    return 0;
  return sub_1800B4744();
}

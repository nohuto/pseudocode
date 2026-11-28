/*
 * XREFs of ?GetSize@CDrawPercentFull@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D250
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z @ 0x69BE8FD5 (-GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z.c)
 */

int __stdcall CDrawPercentFull::GetSize(int a1, int a2, HWND hdc, int a4, _DWORD *a5)
{
  HFONT v6; // [esp+0h] [ebp-4h]
  HDC savedregs; // [esp+4h] [ebp+0h]

  *a5 = 80;
  a5[1] = GetFontLineHeight(hdc, v6, savedregs);
  return 0;
}

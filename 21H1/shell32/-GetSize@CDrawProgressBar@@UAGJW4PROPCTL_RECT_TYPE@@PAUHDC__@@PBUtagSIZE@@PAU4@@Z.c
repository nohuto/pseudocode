/*
 * XREFs of ?GetSize@CDrawProgressBar@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D280
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z @ 0x69BE8FD5 (-GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z.c)
 */

int __userpurge CDrawProgressBar::GetSize@<eax>(HFONT a1@<esi>, int a2, int a3, HWND hdc, _DWORD *a5, _DWORD *a6)
{
  HDC savedregs; // [esp+0h] [ebp+0h]

  if ( a5 )
  {
    *a6 = *a5;
    a6[1] = a5[1];
    if ( (int)*a5 > 160 )
      *a6 = 160;
  }
  else
  {
    *a6 = 120;
    a6[1] = GetFontLineHeight(hdc, a1, savedregs);
  }
  return 0;
}

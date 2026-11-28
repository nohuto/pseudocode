/*
 * XREFs of ?GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z @ 0x69BE8FD5
 * Callers:
 *     ?v_AdjustWindowRect@CCalendarControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69A231D0 (-v_AdjustWindowRect@CCalendarControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?GetSize@CDrawPercentFull@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D250 (-GetSize@CDrawPercentFull@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     ?GetSize@CDrawProgressBar@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D280 (-GetSize@CDrawProgressBar@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     ?v_AdjustWindowRect@CDropListControlBase@@MAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F380 (-v_AdjustWindowRect@CDropListControlBase@@MAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F400 (-v_AdjustWindowRect@CHyperlinkPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F460 (-v_AdjustWindowRect@CTextPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B2DA80 (-v_AdjustWindowRect@CStaticPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B3EC60 (-v_AdjustWindowRect@CMVPEditControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetEditFont@@YGXPAUHWND__@@PAUHFONT__@@PAPAU2@2@Z @ 0x69BE8F9A (-GetEditFont@@YGXPAUHWND__@@PAUHFONT__@@PAPAU2@2@Z.c)
 */

LONG __userpurge GetFontLineHeight@<eax>(int a1@<edx>, HWND a2@<ecx>, HDC hdc, HFONT a4, HDC a5)
{
  HDC DC; // edi
  HGDIOBJ v8; // esi
  size_t v10; // [esp-4h] [ebp-58h]
  HFONT *v11; // [esp+0h] [ebp-54h]
  HFONT *v12; // [esp+4h] [ebp-50h]
  HGDIOBJ h; // [esp+Ch] [ebp-48h] BYREF
  HGDIOBJ ho; // [esp+10h] [ebp-44h] BYREF
  tagTEXTMETRICW tm; // [esp+14h] [ebp-40h] BYREF

  LODWORD(v10) = 60;
  memset(&tm, 0, v10);
  if ( hdc )
  {
    GetTextMetricsW(hdc, &tm);
  }
  else
  {
    GetEditFont(a1, a2, (HWND)&h, (HFONT)&ho, v11, v12);
    DC = GetDC(a2);
    v8 = SelectObject(DC, h);
    GetTextMetricsW(DC, &tm);
    SelectObject(DC, v8);
    ReleaseDC(a2, DC);
    if ( ho )
      DeleteObject(ho);
  }
  return tm.tmHeight + tm.tmExternalLeading;
}

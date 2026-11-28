/*
 * XREFs of ?GetExtent@CMVPToken@@UAGJKPAUtagSIZE@@@Z @ 0x69B396A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     PixelsToHimetric @ 0x69B3A1E6 (PixelsToHimetric.c)
 *     ?_GetFont@CMVPToken@@AAEPAUHFONT__@@XZ @ 0x69B3BC6F (-_GetFont@CMVPToken@@AAEPAUHFONT__@@XZ.c)
 */

int __stdcall CMVPToken::GetExtent(CMVPToken *this, unsigned int a2, struct tagSIZE *a3)
{
  HDC WindowDC; // esi
  HFONT Font; // eax
  HGDIOBJ v5; // ebx
  LONG v6; // esi
  int v7; // eax
  HDC hdc; // [esp+14h] [ebp-54h]
  tagTEXTMETRICW tm; // [esp+18h] [ebp-50h] BYREF
  tagRECT rc; // [esp+54h] [ebp-14h] BYREF

  WindowDC = GetWindowDC(*((HWND *)this + 11));
  hdc = WindowDC;
  if ( WindowDC )
  {
    Font = CMVPToken::_GetFont(this);
    v5 = SelectObject(WindowDC, Font);
    memset(&rc, 0, sizeof(rc));
    v6 = GetWindowLongW(*((HWND *)this + 11), -20) & 0x2000;
    v7 = lstrlenW(*((LPCWSTR *)this + 4));
    DrawTextW(hdc, *((LPCWSTR *)this + 4), v7, &rc, v6 != 0 ? 134144 : 3072);
    GetTextMetricsW(hdc, &tm);
    SelectObject(hdc, v5);
    PixelsToHimetric(hdc, (int)a3);
    ReleaseDC(*((HWND *)this + 11), hdc);
  }
  return 0;
}

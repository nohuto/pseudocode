/*
 * XREFs of ?CustomDrawText@CHyperlinkPropertyControl@@UAGJPAUHDC__@@PBGHPAUtagRECT@@IH@Z @ 0x69B0D030
 * Callers:
 *     ?_OnNotify@CHyperlinkPropertyControl@@AAEHPAUtagNMHDR@@@Z @ 0x69B0E9CB (-_OnNotify@CHyperlinkPropertyControl@@AAEHPAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CHyperlinkPropertyControl::CustomDrawText(
        CHyperlinkPropertyControl *this,
        HDC hdc,
        LPCWSTR lpchText,
        int cchText,
        LPRECT lprc,
        unsigned int a6,
        int a7)
{
  UINT v7; // esi
  COLORREF TextColor; // eax

  v7 = a6 | 0x8000;
  if ( (*((_DWORD *)this - 31) & 0x100) != 0 )
  {
    if ( a7 )
      TextColor = GetTextColor(hdc);
    else
      TextColor = *((_DWORD *)this - 24) != -1879048193 ? *((_DWORD *)this - 24) : 0;
    DUIDrawShadowText(hdc, lpchText, cchText, lprc, v7, TextColor);
  }
  else
  {
    if ( !a7 )
      SetTextColor(hdc, *((_DWORD *)this - 24) != -1879048193 ? *((_DWORD *)this - 24) : 0);
    DrawTextW(hdc, lpchText, cchText, lprc, v7);
  }
  return 0;
}

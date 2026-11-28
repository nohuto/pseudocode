/*
 * XREFs of ?_GetUnderlineFont@CHyperlinkPropertyControl@@AAEPAUHFONT__@@PAU2@@Z @ 0x69B0E97D
 * Callers:
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B0FBD0 (-v_DrawContent@CHyperlinkPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HFONT __thiscall CHyperlinkPropertyControl::_GetUnderlineFont(CHyperlinkPropertyControl *this, HANDLE h)
{
  int v2; // esi
  LOGFONTW pv; // [esp+4h] [ebp-60h] BYREF

  v2 = 0;
  if ( h && GetObjectW(h, 92, &pv) )
  {
    pv.lfUnderline = 1;
    return CreateFontIndirectW(&pv);
  }
  return (HFONT)v2;
}

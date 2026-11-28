/*
 * XREFs of ?v_GetDrawClientRect@CPropertyControlBase@@MAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z @ 0x69BE8B50
 * Callers:
 *     ?v_GetDrawClientRect@CCalendarControl@@EAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z @ 0x69A23560 (-v_GetDrawClientRect@CCalendarControl@@EAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z.c)
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z @ 0x69B2DB20 (-v_GetDrawClientRect@CStaticPropertyControl@@EAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetBorderSize@CPropertyControlBase@@AAEXPAU_MARGINS@@PAUHDC__@@H@Z @ 0x69BE7CC7 (-_GetBorderSize@CPropertyControlBase@@AAEXPAU_MARGINS@@PAUHDC__@@H@Z.c)
 *     ?_IndentRect@@YGXPBU_MARGINS@@PAUtagRECT@@@Z @ 0x69BE7DED (-_IndentRect@@YGXPBU_MARGINS@@PAUtagRECT@@@Z.c)
 */

void __thiscall CPropertyControlBase::v_GetDrawClientRect(CPropertyControlBase *this, HWND hWnd, HDC a3, LPRECT lpRect)
{
  struct _MARGINS v5; // [esp+Ch] [ebp-18h] BYREF

  GetClientRect(hWnd, lpRect);
  CPropertyControlBase::_GetBorderSize(this, &v5, a3, *((_DWORD *)this + 30));
  _IndentRect(&v5.cxLeftWidth, lpRect);
}

/*
 * XREFs of ?v_GetDrawClientRect@CStaticPropertyControl@@EAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z @ 0x69B2DB20
 * Callers:
 *     ?v_HasTooltip@CStaticPropertyControl@@EAEHXZ @ 0x69B2DBE0 (-v_HasTooltip@CStaticPropertyControl@@EAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z @ 0x69BE8B50 (-v_GetDrawClientRect@CPropertyControlBase@@MAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z.c)
 */

void __thiscall CStaticPropertyControl::v_GetDrawClientRect(
        CStaticPropertyControl *this,
        HWND hWnd,
        HDC a3,
        LPRECT lpRect)
{
  int v5; // eax
  tagRECT v6; // [esp+14h] [ebp-18h] BYREF

  if ( *((_DWORD *)this + 52) )
  {
    GetClientRect(hWnd, lpRect);
    v5 = *((_DWORD *)this + 52);
    v6 = *lpRect;
    (*(void (__thiscall **)(_DWORD, int, HWND, LPRECT, tagRECT *, _DWORD))(*(_DWORD *)v5 + 40))(
      *(_DWORD *)(*(_DWORD *)v5 + 40),
      v5,
      hWnd,
      lpRect,
      &v6,
      0);
  }
  else
  {
    CPropertyControlBase::v_GetDrawClientRect(this, hWnd, a3, lpRect);
  }
}

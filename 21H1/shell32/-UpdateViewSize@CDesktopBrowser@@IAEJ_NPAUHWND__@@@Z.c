/*
 * XREFs of ?UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z @ 0x69915A35
 * Callers:
 *     ?_OnSize@CDesktopBrowser@@IAEJI@Z @ 0x69915004 (-_OnSize@CDesktopBrowser@@IAEJI@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UAGJPAUHWND__@@@Z @ 0x6996CD80 (-OnViewWindowCreated@CDesktopBrowser@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IAEJPAUHWND__@@PAUtagRECT@@@Z @ 0x69915AF4 (-SetDesktopWorkAreas@CDesktopBrowser@@IAEJPAUHWND__@@PAUtagRECT@@@Z.c)
 *     _SHMapWindowRects@16 @ 0x69915B9F (_SHMapWindowRects@16.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IAE_NIPAUtagRECT@@@Z @ 0x69915BD3 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IAE_NIPAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall CDesktopBrowser::UpdateViewSize(CDesktopBrowser *this, bool a2, HWND hWndFrom)
{
  unsigned int v4; // eax
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-120h]
  const char *v9; // [esp+4h] [ebp-11Ch]
  tagRECT Rect; // [esp+8h] [ebp-118h] BYREF
  struct tagRECT Points[16]; // [esp+18h] [ebp-108h] BYREF

  GetClientRect(*((HWND *)this + 18), &Rect);
  SetWindowPos(*((HWND *)this + 19), 0, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v4 = *((_DWORD *)this + 45);
  if ( v4 >= 0x10 )
    return 0;
  if ( !CDesktopBrowser::GetViewRectsMinusToolbar(this, v4, Points) )
    return 0;
  SHMapWindowRects(hWndFrom, *((HWND *)this + 19), (LPPOINT)Points, *((_DWORD *)this + 45));
  v5 = (void *)CDesktopBrowser::SetDesktopWorkAreas(this, hWndFrom, Points);
  v6 = v5;
  if ( (int)v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\desktop.cpp",
    v5,
    v8,
    v9,
    Rect.left);
  return v6;
}

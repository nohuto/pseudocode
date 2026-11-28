/*
 * XREFs of ?_SubtractBottommostTray@CDesktopBrowser@@IAEXPAUtagRECT@@@Z @ 0x69915C6E
 * Callers:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IAE_NIPAUtagRECT@@@Z @ 0x69915BD3 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IAE_NIPAUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDesktopBrowser::_SubtractBottommostTray(HWND *this, struct tagRECT *a2)
{
  tagRECT Rect; // [esp+14h] [ebp-18h] BYREF

  if ( ((*(int (__thiscall **)(_DWORD, HWND))(*(_DWORD *)this[116] + 12))(
          *(_DWORD *)(*(_DWORD *)this[116] + 12),
          this[116]) & 3) == 0 )
  {
    memset(&Rect, 0, sizeof(Rect));
    GetWindowRect(this[30], &Rect);
    IntersectRect(&Rect, a2, &Rect);
    SubtractRect(a2, a2, &Rect);
  }
}

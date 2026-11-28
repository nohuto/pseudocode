/*
 * XREFs of ?_OnThemeChange@CDefView@@AAEXXZ @ 0x69A508D2
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x699654B9 (-_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 *     ?SetTheme@CDefView@@UAGJPBG0@Z @ 0x69A45920 (-SetTheme@CDefView@@UAGJPBG0@Z.c)
 */

void __thiscall CDefView::_OnThemeChange(CDefView *this)
{
  CDefView::SetTheme((CDefView *)((char *)this + 128), L"Explorer", 0);
  (*(void (__thiscall **)(_DWORD, _DWORD, const WCHAR *))(**((_DWORD **)this + 211) + 116))(
    *(_DWORD *)(**((_DWORD **)this + 211) + 116),
    *((_DWORD *)this + 211),
    L"Explorer");
  CDefView::_ReloadView((int)this, 6);
}

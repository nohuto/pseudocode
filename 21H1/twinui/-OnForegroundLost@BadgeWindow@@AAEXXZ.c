/*
 * XREFs of ?OnForegroundLost@BadgeWindow@@AAEXXZ @ 0x1023B3BE
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x1023BEC0 (-v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsVisible@BadgeWindow@@UAG_NXZ @ 0x1023B180 (-IsVisible@BadgeWindow@@UAG_NXZ.c)
 */

void __thiscall BadgeWindow::OnForegroundLost(BadgeWindow *this)
{
  if ( *((_DWORD *)this + 4) )
  {
    if ( BadgeWindow::IsVisible((HWND *)this) )
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 24))(
        *(_DWORD *)(**((_DWORD **)this + 5) + 24),
        *((_DWORD *)this + 5));
  }
}

/*
 * XREFs of ?OnKeyUp@BadgeWindow@@AAEXI@Z @ 0x1023B4AC
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x1023BEC0 (-v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsVisible@BadgeWindow@@UAG_NXZ @ 0x1023B180 (-IsVisible@BadgeWindow@@UAG_NXZ.c)
 */

void __thiscall BadgeWindow::OnKeyUp(BadgeWindow *this, unsigned int a2)
{
  if ( BadgeWindow::IsVisible((HWND *)this) && a2 == 32 && *((_DWORD *)this + 20) == 32 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 28))(
      *(_DWORD *)(**((_DWORD **)this + 5) + 28),
      *((_DWORD *)this + 5));
  *((_DWORD *)this + 20) = 0;
}

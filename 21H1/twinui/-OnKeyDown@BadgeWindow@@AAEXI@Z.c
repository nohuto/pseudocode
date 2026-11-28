/*
 * XREFs of ?OnKeyDown@BadgeWindow@@AAEXI@Z @ 0x1023B477
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x1023BEC0 (-v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsVisible@BadgeWindow@@UAG_NXZ @ 0x1023B180 (-IsVisible@BadgeWindow@@UAG_NXZ.c)
 */

void __thiscall BadgeWindow::OnKeyDown(BadgeWindow *this, unsigned int a2)
{
  if ( BadgeWindow::IsVisible((HWND *)this) )
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 5) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 5) + 20),
      *((_DWORD *)this + 5),
      a2);
  *((_DWORD *)this + 20) = a2;
}

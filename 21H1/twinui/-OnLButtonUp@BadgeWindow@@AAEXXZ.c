/*
 * XREFs of ?OnLButtonUp@BadgeWindow@@AAEXXZ @ 0x1023B4E8
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x1023BEC0 (-v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EndDrag@BadgeWindow@@AAEXXZ @ 0x1023AF49 (-EndDrag@BadgeWindow@@AAEXXZ.c)
 */

void __thiscall BadgeWindow::OnLButtonUp(BadgeWindow *this)
{
  void *v2; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_BYTE *)this + 76) )
  {
    BadgeWindow::EndDrag(this);
  }
  else if ( *((_BYTE *)this + 84) )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 28))(
                   *(_DWORD *)(**((_DWORD **)this + 5) + 28),
                   *((_DWORD *)this + 5));
    if ( (int)v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        v2,
        v3,
        v4,
        savedregs);
  }
  *((_BYTE *)this + 84) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  if ( GetCapture() == *((HWND *)this + 4) )
    ReleaseCapture();
}

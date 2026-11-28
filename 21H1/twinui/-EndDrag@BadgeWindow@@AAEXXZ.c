/*
 * XREFs of ?EndDrag@BadgeWindow@@AAEXXZ @ 0x1023AF49
 * Callers:
 *     ?CancelDrag@BadgeWindow@@UAGXXZ @ 0x1023ACD0 (-CancelDrag@BadgeWindow@@UAGXXZ.c)
 *     ?OnLButtonUp@BadgeWindow@@AAEXXZ @ 0x1023B4E8 (-OnLButtonUp@BadgeWindow@@AAEXXZ.c)
 *     ?v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x1023BEC0 (-v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetRect@BadgeWindow@@UAG?AUCRect@Geometry@@XZ @ 0x1023B0D0 (-GetRect@BadgeWindow@@UAG-AUCRect@Geometry@@XZ.c)
 */

void __thiscall BadgeWindow::EndDrag(BadgeWindow *this)
{
  int *v1; // esi
  int v2; // edi
  int Rect; // eax
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  _BYTE v8[16]; // [esp+Ch] [ebp-14h] BYREF
  void *retaddr; // [esp+24h] [ebp+4h]

  v1 = (int *)*((_DWORD *)this + 5);
  *((_BYTE *)this + 76) = 0;
  v2 = *v1;
  Rect = BadgeWindow::GetRect(this, v8);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int *, int))(v2 + 16))(*(_DWORD *)(v2 + 16), v1, Rect);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      v4,
      v5,
      v6,
      v7);
}

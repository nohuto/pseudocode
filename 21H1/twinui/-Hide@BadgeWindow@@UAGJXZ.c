/*
 * XREFs of ?Hide@BadgeWindow@@UAGJXZ @ 0x1023B120
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OnMouseLeave@BadgeWindow@@AAEXXZ @ 0x1023B551 (-OnMouseLeave@BadgeWindow@@AAEXXZ.c)
 *     ?SetVisibility@BadgeWindow@@AAEJ_N@Z @ 0x1023BC4E (-SetVisibility@BadgeWindow@@AAEJ_N@Z.c)
 */

void *__stdcall BadgeWindow::Hide(BadgeWindow *this)
{
  void *v1; // eax
  void *v2; // edi
  unsigned int v4; // [esp+0h] [ebp-Ch]
  const char *v5; // [esp+4h] [ebp-8h]
  int v6; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v1 = (void *)BadgeWindow::SetVisibility(this, 0);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    BadgeWindow::OnMouseLeave(this);
    *((_BYTE *)this + 84) = 0;
    *((_DWORD *)this + 22) = 0;
    *((_DWORD *)this + 23) = 0;
    if ( GetCapture() == *((HWND *)this + 4) )
      ReleaseCapture();
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      157,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      v1,
      v4,
      v5,
      v6);
    return v2;
  }
}

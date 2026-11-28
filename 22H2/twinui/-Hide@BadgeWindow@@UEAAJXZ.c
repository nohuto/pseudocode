/*
 * XREFs of ?Hide@BadgeWindow@@UEAAJXZ @ 0x1801FA380
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x1801FA8C0 (-OnMouseLeave@BadgeWindow@@AEAAXXZ.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1801FB294 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 */

__int64 __fastcall BadgeWindow::Hide(BadgeWindow *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = BadgeWindow::SetVisibility(this, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    BadgeWindow::OnMouseLeave(this);
    *(_QWORD *)((char *)this + 124) = 0LL;
    *((_BYTE *)this + 120) = 0;
    if ( GetCapture() == *((HWND *)this + 3) )
      ReleaseCapture();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}

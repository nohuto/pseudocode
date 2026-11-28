/*
 * XREFs of ?Show@BadgeWindow@@UAGJXZ @ 0x1023BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetVisibility@BadgeWindow@@AAEJ_N@Z @ 0x1023BC4E (-SetVisibility@BadgeWindow@@AAEJ_N@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
int __stdcall BadgeWindow::Show(BadgeWindow *this)
{
  HRESULT v1; // edi
  void *v2; // eax
  DWM_TIMING_INFO *v4; // [esp-8h] [ebp-10h]
  unsigned int v5; // [esp-4h] [ebp-Ch]
  const char *v6; // [esp+0h] [ebp-8h]
  MilMatrix3x2D *v7; // [esp+4h] [ebp-4h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = DwmpBeginTransitionRequest((HWND)4, v4);
  if ( v1 >= 0 )
    DwmpTransitionWindow(*((_DWORD *)this + 4), (UUID *)0x100019);
  v2 = (void *)BadgeWindow::SetVisibility((HWND *)this, 1);
  if ( (int)v2 >= 0 )
    UpdateWindow(*((HWND *)this + 4));
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      v2,
      v5,
      v6,
      (int)v7);
  if ( v1 >= 0 )
    DwmpEndTransitionRequest(4u, v7);
  return 0;
}

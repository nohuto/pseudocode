/*
 * XREFs of ?_OnSizeChanged@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x18004D8D8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnSizeChanged(CDefView *this, HWND a2)
{
  HWND v3; // rcx
  __int64 v4; // rcx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  GetClientRect(a2, &Rect);
  v3 = (HWND)*((_QWORD *)this + 80);
  if ( v3 )
    SetWindowPos(v3, 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v4 = *((_QWORD *)this + 105);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 57LL, 0LL);
  return 1LL;
}

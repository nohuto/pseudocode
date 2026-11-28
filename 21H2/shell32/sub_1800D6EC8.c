/*
 * XREFs of sub_1800D6EC8 @ 0x1800D6EC8
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D6EC8(__int64 a1, HWND a2)
{
  HWND v3; // rcx
  __int64 v4; // rcx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  GetClientRect(a2, &Rect);
  v3 = *(HWND *)(a1 + 640);
  if ( v3 )
    SetWindowPos(v3, 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v4 = *(_QWORD *)(a1 + 840);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 57LL, 0LL);
  return 1LL;
}

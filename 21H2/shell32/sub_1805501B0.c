/*
 * XREFs of sub_1805501B0 @ 0x1805501B0
 * Callers:
 *     sub_18054ED90 @ 0x18054ED90 (sub_18054ED90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall sub_1805501B0(__int64 a1)
{
  IUnknown *v1; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(IUnknown **)(a1 + 72);
  phwnd = 0LL;
  if ( IUnknown_QueryService(v1, &IID_IShellBrowser, &stru_18061E378, &ppvOut) >= 0 )
  {
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return phwnd;
}

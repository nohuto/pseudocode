/*
 * XREFs of sub_18041175C @ 0x18041175C
 * Callers:
 *     sub_180410A90 @ 0x180410A90 (sub_180410A90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18041175C(__int64 a1)
{
  __int64 v1; // rcx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 392);
  if ( v1 )
  {
    if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v1 + 48LL))(v1, &hWnd) >= 0 )
      SetForegroundWindow(hWnd);
  }
}

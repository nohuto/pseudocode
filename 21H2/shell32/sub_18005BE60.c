/*
 * XREFs of sub_18005BE60 @ 0x18005BE60
 * Callers:
 *     sub_18005BD10 @ 0x18005BD10 (sub_18005BD10.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18005BE60(__int64 a1)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 96), &stru_18061B688, &stru_18061B698, &ppvOut) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut) )
  {
    if ( !*(_QWORD *)(a1 + 144) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
  }
  else
  {
    UpdateWindow(*(HWND *)(a1 + 88));
  }
  sub_180006170((__int64 *)&ppvOut);
}

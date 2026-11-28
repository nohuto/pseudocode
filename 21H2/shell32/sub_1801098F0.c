/*
 * XREFs of sub_1801098F0 @ 0x1801098F0
 * Callers:
 *     sub_180109890 @ 0x180109890 (sub_180109890.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801098F0(__int64 a1)
{
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 40), &stru_18061E388, &stru_18061E398, &ppvOut) >= 0 )
    IUnknown_Exec(ppvOut, &qword_1806238A8, 12LL, 0LL, 0LL, 0LL);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 0LL;
}

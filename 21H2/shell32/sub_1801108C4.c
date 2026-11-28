/*
 * XREFs of sub_1801108C4 @ 0x1801108C4
 * Callers:
 *     sub_180109890 @ 0x180109890 (sub_180109890.c)
 *     sub_1803DA9C0 @ 0x1803DA9C0 (sub_1803DA9C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801108C4(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &stru_180622420, &iid, &ppvOut) >= 0 )
  {
    v1 = 1;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}

/*
 * XREFs of sub_18023DE44 @ 0x18023DE44
 * Callers:
 *     sub_1800A5448 @ 0x1800A5448 (sub_1800A5448.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023DDE4 @ 0x18023DDE4 (sub_18023DDE4.c)
 */

__int64 __fastcall sub_18023DE44(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_18061E378, &ppvOut) >= 0 )
  {
    v1 = sub_18023DDE4((__int64)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}

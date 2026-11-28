/*
 * XREFs of sub_180430B60 @ 0x180430B60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043052C @ 0x18043052C (sub_18043052C.c)
 *     sub_1804309F0 @ 0x1804309F0 (sub_1804309F0.c)
 */

__int64 __fastcall sub_180430B60(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  sub_1804309F0(a1, a2);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_180622420, &stru_180622420, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 168LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return sub_18043052C(a1, v3, v4);
}

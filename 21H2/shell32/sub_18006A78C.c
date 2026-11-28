/*
 * XREFs of sub_18006A78C @ 0x18006A78C
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_1800A58DC @ 0x1800A58DC (sub_1800A58DC.c)
 *     sub_1802EF890 @ 0x1802EF890 (sub_1802EF890.c)
 *     sub_18030C2E4 @ 0x18030C2E4 (sub_18030C2E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006A78C(IUnknown *a1, const GUID *a2)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = IUnknown_QueryService(a1, a2, &iid, &ppvOut);
  if ( v2 >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v2;
}

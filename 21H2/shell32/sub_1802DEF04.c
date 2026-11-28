/*
 * XREFs of sub_1802DEF04 @ 0x1802DEF04
 * Callers:
 *     sub_1802DEB40 @ 0x1802DEB40 (sub_1802DEB40.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800D5798 @ 0x1800D5798 (sub_1800D5798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802DEF04(IUnknown *a1, __int64 a2)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+38h] [rbp-30h]
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  v8 = 0;
  v7 = *(_OWORD *)&xmmword_180622258;
  v6 = 0;
  v5 = *(_OWORD *)&xmmword_180622258;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    sub_1800D5798(ppidl, 0LL, (__int64)&v7);
    CoTaskMemFree(ppidl);
  }
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 152LL))(a2, &v5);
  return sub_1800B2248((__int64)&v7, (__int64)&v5);
}

/*
 * XREFs of sub_1802DE50C @ 0x1802DE50C
 * Callers:
 *     SHELL32_897 @ 0x1802DFBC0 (SHELL32_897.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800D5798 @ 0x1800D5798 (sub_1800D5798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802DE50C(IUnknown *a1, __int64 a2)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h] BYREF
  int v6; // [rsp+38h] [rbp-20h]

  v6 = 0;
  v5 = *(_OWORD *)&xmmword_180622258;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    sub_1800D5798(ppidl, 0LL, (__int64)&v5);
    CoTaskMemFree(ppidl);
  }
  return (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 160LL))(a2, &v5);
}

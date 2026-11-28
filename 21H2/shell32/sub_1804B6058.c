/*
 * XREFs of sub_1804B6058 @ 0x1804B6058
 * Callers:
 *     sub_1804B2B50 @ 0x1804B2B50 (sub_1804B2B50.c)
 *     sub_1804B4E40 @ 0x1804B4E40 (sub_1804B4E40.c)
 *     sub_1804B7458 @ 0x1804B7458 (sub_1804B7458.c)
 * Callees:
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802689D0 @ 0x1802689D0 (sub_1802689D0.c)
 */

__int64 __fastcall sub_1804B6058(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v6; // rdx
  int v7; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 80) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*v3)(*v3, a2, a3);
  v7 = sub_18006554C(*(__int64 **)(a1 + 40), (__int64)L"serializedLink", (PWSTR *)&pv);
  if ( v7 >= 0 )
  {
    v7 = sub_1802689D0((__int16 *)pv, v6, v3);
    CoTaskMemFree(pv);
    if ( v7 >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*v3)(*v3, a2, a3);
  }
  return (unsigned int)v7;
}

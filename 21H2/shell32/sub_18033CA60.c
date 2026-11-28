/*
 * XREFs of sub_18033CA60 @ 0x18033CA60
 * Callers:
 *     sub_18033CB30 @ 0x18033CB30 (sub_18033CB30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042AB00 @ 0x18042AB00 (sub_18042AB00.c)
 */

__int64 __fastcall sub_18033CA60(__int64 a1, HWND a2, __int64 a3, tagRECT *a4)
{
  __int64 v7; // rcx
  tagRECT v9; // [rsp+30h] [rbp-38h] BYREF

  if ( !*(_QWORD *)(a1 + 336) )
    return sub_18042AB00();
  GetClientRect(a2, a4);
  v7 = *(_QWORD *)(a1 + 336);
  v9 = *a4;
  return (*(__int64 (__fastcall **)(__int64, HWND, tagRECT *, tagRECT *, _DWORD))(*(_QWORD *)v7 + 80LL))(
           v7,
           a2,
           a4,
           &v9,
           0);
}

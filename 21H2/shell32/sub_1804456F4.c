/*
 * XREFs of sub_1804456F4 @ 0x1804456F4
 * Callers:
 *     sub_180445420 @ 0x180445420 (sub_180445420.c)
 * Callees:
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180522E30 @ 0x180522E30 (sub_180522E30.c)
 */

__int64 __fastcall sub_1804456F4(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  IUnknown *v4; // rcx
  HWND phwnd; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  result = sub_180030C8C(*(IUnknown **)(a1 + 216), a2, &v6);
  if ( (int)result >= 0 )
  {
    v4 = *(IUnknown **)(a1 + 216);
    phwnd = 0LL;
    IUnknown_GetWindow(v4, &phwnd);
    WinSqmSetDWORD(0LL, 6578LL, 0LL);
    sub_180522E30(phwnd, *(_QWORD *)(a1 + 216), v6, 0LL, 0LL);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return result;
}

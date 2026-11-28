/*
 * XREFs of sub_1805154F8 @ 0x1805154F8
 * Callers:
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805154F8(IUnknown *a1, __int64 a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  v3 = IUnknown_QueryService(a1, &CLSID_INameSpaceTreeControl, &stru_180650BA8, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2, 3LL, 3LL);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 128LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}

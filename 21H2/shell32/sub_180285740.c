/*
 * XREFs of sub_180285740 @ 0x180285740
 * Callers:
 *     sub_180281580 @ 0x180281580 (sub_180281580.c)
 *     sub_180286EC0 @ 0x180286EC0 (sub_180286EC0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180285740(IUnknown *a1, __int64 a2)
{
  HRESULT v3; // ebx
  void *v5; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    v3 = IUnknown_QueryService((IUnknown *)ppvOut, &IID_IShellFolderViewCB, &stru_180634200, &v5);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, 33LL, 260LL, a2);
    sub_1800056F0((__int64 *)&v5);
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v3;
}

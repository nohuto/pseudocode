/*
 * XREFs of sub_18011298C @ 0x18011298C
 * Callers:
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18011298C(__int64 a1, IUnknown *a2, unsigned int a3, _QWORD *a4, __int64 *a5)
{
  HRESULT v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, const IID *, __int64 *); // rdi
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  ppvOut = 0LL;
  sub_18001757C((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(a2, &IID_IShellBrowser, &stru_18061FC98, &ppvOut);
  if ( v8 >= 0 )
  {
    v13 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 32LL);
    sub_180018090(&v13);
    v8 = v10(v9, &riid, &v13);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v13 + 40LL))(v13, a3, a4);
      if ( v8 >= 0 )
      {
        v11 = v13;
        v13 = 0LL;
        *a5 = v11;
      }
    }
    sub_180018090(&v13);
  }
  sub_18001757C((__int64 *)&ppvOut);
  return (unsigned int)v8;
}

/*
 * XREFs of sub_1802137C0 @ 0x1802137C0
 * Callers:
 *     sub_18012D180 @ 0x18012D180 (sub_18012D180.c)
 *     sub_1801359E0 @ 0x1801359E0 (sub_1801359E0.c)
 *     sub_180213008 @ 0x180213008 (sub_180213008.c)
 *     sub_18021E4A4 @ 0x18021E4A4 (sub_18021E4A4.c)
 *     sub_18037F790 @ 0x18037F790 (sub_18037F790.c)
 *     sub_180474060 @ 0x180474060 (sub_180474060.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802137C0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HRESULT v7; // ebx
  HRESULT v8; // eax
  void *v9; // rcx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 && a4 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(0LL, &CLSID_IInternetSecurityManager, &stru_180650900, &ppvOut) >= 0
      || (v7 = CoCreateInstance(&stru_180626B08, 0LL, 1u, &stru_180650900, &ppvOut), v7 >= 0) )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a1, a4, a3);
      v9 = ppvOut;
      v7 = v8;
      ppvOut = 0LL;
      if ( v9 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}

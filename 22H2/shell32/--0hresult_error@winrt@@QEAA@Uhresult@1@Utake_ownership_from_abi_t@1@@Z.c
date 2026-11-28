/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x1801DAC60
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD6C0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_GetRestrictedErrorInfo @ 0x18011FD51 (WINRT_GetRestrictedErrorInfo.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18014D094 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x1801DD628 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // rsi
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall **v6)(_QWORD, void *, __int64 *); // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_QWORD *)(a1 + 16) = 0LL;
  WINRT_GetRestrictedErrorInfo();
  if ( *v2 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 32LL))(*v2, a1);
    v5 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*v2;
    if ( *v2 )
    {
      v6 = *v5;
      v8 = 0LL;
      (*v6)(v5, &winrt::impl::guid_storage<winrt::impl::ILanguageExceptionErrorInfo2>::value, &v8);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 40LL))(v8, 0LL);
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
      }
    }
  }
  else
  {
    winrt::hresult_error::originate(a1, a2, 0LL);
  }
  return a1;
}

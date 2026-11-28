/*
 * XREFs of _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x1801B0134
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_96211a623d9e89c4b5a1202427949606__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___::_Do_call @ 0x1801B0630 (std--_Func_impl_no_alloc__lambda_96211a623d9e89c4b5a1202427949606__winrt--Windows--_ea_1801B0630.c)
 * Callees:
 *     ??$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@Z @ 0x18011A17C (--$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@-$factory_cache_entry@UOnlineIdServiceTi.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011B080 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011B27C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180139848 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall lambda_96211a623d9e89c4b5a1202427949606_::operator()(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  int v7; // eax
  _QWORD *v9; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-58h] BYREF
  HSTRING string[4]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v12[4]; // [rsp+58h] [rbp-28h] BYREF

  v9 = a2;
  v4 = *(_QWORD **)a1;
  winrt::param::hstring::hstring(string, *(const WCHAR **)(a1 + 8));
  winrt::param::hstring::hstring(v12, (const WCHAR *)(*(_QWORD *)(a1 + 8) + 32LL));
  v10[0] = string;
  v10[1] = v12;
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::call<_lambda_5fe50cbf69b04d335444108b0c061a32_ &>(
    v5,
    &v9,
    v10);
  v10[0] = 0LL;
  v6 = (__int64)v9;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD *))(*(_QWORD *)*v4 + 48LL))(*v4, v9, v10);
  winrt::check_hresult(v7);
  *a2 = v10[0];
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
  return a2;
}

/*
 * XREFs of _lambda_5b175d8a60624f65b0f4aa1dd8722951_::operator() @ 0x1802A4BDC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5b175d8a60624f65b0f4aa1dd8722951__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A6E00 (std--_Func_impl_no_alloc__lambda_5b175d8a60624f65b0f4aa1dd8722951__std--basic_strin_ea_1802A6E00.c)
 * Callees:
 *     ??$?0Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x180119FC0 (--$-0Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBU.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x18011A058 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18011A7DC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011B080 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011B27C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall lambda_5b175d8a60624f65b0f4aa1dd8722951_::operator()(_QWORD **a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  int v4; // eax
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rbx
  HSTRING v6; // rcx
  int v7; // eax
  HSTRING v9; // [rsp+40h] [rbp+20h] BYREF
  __int64 v10; // [rsp+48h] [rbp+28h] BYREF
  HSTRING v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  v10 = (__int64)a2;
  v3 = *a1;
  v10 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v3 + 56LL))(*v3, &v10);
  winrt::check_hresult(v4);
  v5 = (void (__fastcall ***)(_QWORD, void *, __int64 *))v10;
  v12 = v10;
  v11 = 0LL;
  if ( v10 )
  {
    v10 = 0LL;
    (**v5)(v5, &winrt::impl::guid_storage<winrt::Windows::Storage::IStorageItem>::value, &v10);
    v6 = (HSTRING)v10;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  v7 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v6 + 96LL))(v6, &v11);
  winrt::check_hresult(v7);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v9);
  v9 = v11;
  std::wstring::wstring(a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
  return a2;
}

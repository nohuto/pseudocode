/*
 * XREFs of ?query_interface@?$root_implements@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x180216058
 * Callers:
 *     ?QueryInterface@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180213EF0 (-QueryInterface@-$produce_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iterato.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::root_implements<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::non_agile,winrt::no_weak_ref,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::query_interface(
        volatile signed __int32 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r9

  v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 40LL))(a1);
  *a3 = v6;
  if ( v6 )
    goto LABEL_2;
  v8 = *a2 - winrt::impl::guid_storage<winrt::Windows::Foundation::IInspectable>::value;
  if ( *a2 == winrt::impl::guid_storage<winrt::Windows::Foundation::IInspectable>::value )
    v8 = a2[1] + 0x6FE1EF9A5528A564LL;
  if ( !v8 )
  {
    v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 48LL))(a1);
LABEL_7:
    *a3 = v9;
LABEL_2:
    _InterlockedExchangeAdd(a1 + 2, 1u);
    return 0LL;
  }
  v10 = *a2 - winrt::impl::guid_storage<winrt::Windows::Foundation::IUnknown>::value;
  if ( *a2 == winrt::impl::guid_storage<winrt::Windows::Foundation::IUnknown>::value )
    v10 = a2[1] - 0x46000000000000C0LL;
  v11 = *(_QWORD *)a1;
  if ( !v10 )
  {
    v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(v11 + 16))(a1);
    goto LABEL_7;
  }
  return (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD *, __int64 *))v11)(a1, a2, a3);
}

/*
 * XREFs of ?query_interface@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x180216118
 * Callers:
 *     ?QueryInterface@?$produce_base@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180213F10 (-QueryInterface@-$produce_base@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt.c)
 * Callees:
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z @ 0x1801830E8 (-make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z.c)
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ @ 0x18020EA38 (-AddRef@-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$.c)
 *     ?make_weak_ref@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x180215E60 (-make_weak_ref@-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@win.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::query_interface(
        volatile signed __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 weak_ref; // rax

  v6 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 40))(a1);
  *a3 = v6;
  if ( v6 )
    goto LABEL_2;
  v8 = *a2 - winrt::impl::guid_storage<winrt::impl::IAgileObject>::value;
  if ( *a2 == winrt::impl::guid_storage<winrt::impl::IAgileObject>::value )
    v8 = a2[1] + 0x6FA470359B110040LL;
  if ( !v8 )
    goto LABEL_6;
  v10 = *a2 - winrt::impl::guid_storage<winrt::impl::IMarshal>::value;
  if ( *a2 == winrt::impl::guid_storage<winrt::impl::IMarshal>::value )
    v10 = a2[1] - 0x46000000000000C0LL;
  if ( v10 )
  {
    v12 = *a2 - winrt::impl::guid_storage<winrt::Windows::Foundation::IInspectable>::value;
    if ( *a2 == winrt::impl::guid_storage<winrt::Windows::Foundation::IInspectable>::value )
      v12 = a2[1] + 0x6FE1EF9A5528A564LL;
    if ( !v12 )
    {
      v9 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 48))(a1);
      goto LABEL_7;
    }
    v13 = *a2 - winrt::impl::guid_storage<winrt::Windows::Foundation::IUnknown>::value;
    if ( *a2 == winrt::impl::guid_storage<winrt::Windows::Foundation::IUnknown>::value )
      v13 = a2[1] - 0x46000000000000C0LL;
    if ( !v13 )
    {
LABEL_6:
      v9 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
LABEL_7:
      *a3 = v9;
LABEL_2:
      winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef((__int64)a1);
      return 0LL;
    }
    v14 = *a2 - winrt::impl::guid_storage<winrt::impl::IWeakReferenceSource>::value;
    if ( *a2 == winrt::impl::guid_storage<winrt::impl::IWeakReferenceSource>::value )
      v14 = a2[1] - 0x46000000000000C0LL;
    if ( v14 )
    {
      return (**(__int64 (__fastcall ***)(volatile signed __int64 *, _QWORD *, __int64 *))a1)(a1, a2, a3);
    }
    else
    {
      weak_ref = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::make_weak_ref(a1);
      *a3 = weak_ref;
      return weak_ref == 0 ? 0x8007000E : 0;
    }
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
    return winrt::impl::make_marshaler(v11, a3);
  }
}

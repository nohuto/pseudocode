/*
 * XREFs of ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEAAIU?$array_view@Uhstring@winrt@@@3@@Z @ 0x1802124E0
 * Callers:
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x180212410 (-GetMany@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18011A7DC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x18020E5C0 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator::GetMany(
        __int64 a1,
        __int64 a2)
{
  HSTRING *v2; // rbx
  unsigned int v4; // r14d
  HSTRING *v5; // rsi
  __int64 v6; // r15
  HSTRING *v7; // r12
  HSTRING v8; // rdi
  HSTRING v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(HSTRING **)(a1 + 32);
  v4 = *(_DWORD *)(a2 + 8);
  v5 = *(HSTRING **)a2;
  if ( v4 >= (unsigned int)((__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3) )
    v4 = (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3;
  v6 = v4;
  v7 = &v2[v6];
  while ( v2 != v7 )
  {
    winrt::hstring::hstring((winrt::hstring *)&v10, v2);
    if ( v5 != &v10 )
    {
      v8 = v10;
      v10 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::close(v5);
      *v5 = v8;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
    ++v5;
    ++v2;
  }
  *(_QWORD *)(a1 + 32) += v6 * 8;
  return v4;
}

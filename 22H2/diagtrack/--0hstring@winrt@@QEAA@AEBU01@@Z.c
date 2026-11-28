/*
 * XREFs of ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x18020E5C0
 * Callers:
 *     ??$_Range_construct_or_tidy@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z @ 0x18020D724 (--$_Range_construct_or_tidy@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@w.c)
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x180210CFC (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 *     ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEAAIU?$array_view@Uhstring@winrt@@@3@@Z @ 0x1802124E0 (-GetMany@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011B27C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     WindowsDuplicateString_0 @ 0x180153173 (WindowsDuplicateString_0.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, HSTRING *a2)
{
  HRESULT v3; // eax
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  newString = 0LL;
  v3 = WindowsDuplicateString_0(*a2, &newString);
  winrt::check_hresult(v3);
  *(_QWORD *)this = newString;
  return this;
}

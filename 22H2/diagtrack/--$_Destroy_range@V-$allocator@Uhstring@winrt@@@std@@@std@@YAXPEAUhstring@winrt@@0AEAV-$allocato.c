/*
 * XREFs of ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@0AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18020CF24
 * Callers:
 *     ??$_Range_construct_or_tidy@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z @ 0x18020D724 (--$_Range_construct_or_tidy@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@w.c)
 *     ??1?$_Uninitialized_backout_al@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ @ 0x18020E6E8 (--1-$_Uninitialized_backout_al@PEAUhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@QEAA@.c)
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ @ 0x180215760 (-_Tidy@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18011A7DC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

HRESULT __fastcall std::_Destroy_range<std::allocator<winrt::hstring>>(HSTRING *a1, HSTRING *a2)
{
  HSTRING *v3; // rbx
  HRESULT result; // eax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
      result = winrt::handle_type<winrt::impl::hstring_traits>::close(v3++);
    while ( v3 != a2 );
  }
  return result;
}

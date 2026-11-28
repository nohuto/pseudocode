/*
 * XREFs of ??$_Range_construct_or_tidy@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z @ 0x18020E824
 * Callers:
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180210124 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@0AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18020E024 (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@0AEAV-$allocato.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x18020F6C0 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<winrt::hstring>::_Range_construct_or_tidy<winrt::hstring const *>(
        winrt::hstring **a1,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3)
{
  const struct winrt::hstring *v4; // rsi
  unsigned __int64 v6; // rbx
  size_t v7; // rbx
  winrt::hstring *v8; // rdi

  v4 = a2;
  v6 = (a3 - a2) >> 3;
  if ( v6 )
  {
    if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = 8 * v6;
    v8 = (winrt::hstring *)std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    *a1 = v8;
    a1[1] = v8;
    a1[2] = (winrt::hstring *)((char *)v8 + v7);
    while ( v4 != a3 )
    {
      winrt::hstring::hstring(v8, v4);
      v8 = (winrt::hstring *)((char *)v8 + 8);
      v4 = (const struct winrt::hstring *)((char *)v4 + 8);
    }
    std::_Destroy_range<std::allocator<winrt::hstring>>((HSTRING *)v8, (HSTRING *)v8);
    a1[1] = v8;
  }
}

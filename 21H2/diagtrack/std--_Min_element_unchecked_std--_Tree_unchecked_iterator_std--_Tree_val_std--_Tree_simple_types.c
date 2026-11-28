/*
 * XREFs of std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___ @ 0x18021DC18
 * Callers:
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021EA14 (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800227BC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$?0$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K$0A@@?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@QEAA@AEBU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@@Z @ 0x18021CF80 (--$-0$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@_K$0A@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbx
  bool v6; // si
  _BYTE v8[8]; // [rsp+20h] [rbp-88h] BYREF
  char *v9[5]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-58h] BYREF
  char *v11[5]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v12; // [rsp+B8h] [rbp+10h] BYREF

  v12 = a2;
  *a1 = a2;
  if ( a2 != a3 )
  {
    while ( 1 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v12);
      v5 = v12;
      if ( v12 == a3 )
        break;
      std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>(
        (__int64)v10,
        *a1 + 32);
      std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>(
        (__int64)v8,
        v5 + 32);
      v6 = v9[4] < v11[4];
      std::wstring::_Tidy_deallocate(v9);
      std::wstring::_Tidy_deallocate(v11);
      if ( v6 )
        *a1 = v5;
    }
  }
  return a1;
}

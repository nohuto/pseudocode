/*
 * XREFs of ??1?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800DBD98
 * Callers:
 *     _wil::cloud_store_data_Windows::Data::Notifications::QuietHoursProfile_::cloud_store_data_Windows::Data::Notifications::QuietHoursProfile__::_1_::dtor$3 @ 0x1800DB8A7 (_wil--cloud_store_data_Windows--Data--Notifications--QuietHoursProfile_--cloud_stor_ea_1800DB8A7.c)
 *     _wil::cloud_store_data_Windows::Data::Notifications::QuietHoursProfile_::cloud_store_data_Windows::Data::Notifications::QuietHoursProfile__::_1_::dtor$4 @ 0x1800DB8B7 (_wil--cloud_store_data_Windows--Data--Notifications--QuietHoursProfile_--cloud_stor_ea_1800DB8B7.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V32@0@Z @ 0x1800DFED4 (-erase@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 */

void __fastcall std::set<std::wstring>::~set<std::wstring>(void **a1)
{
  char v2; // [rsp+40h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1,
    -2LL);
  operator delete(*a1);
}

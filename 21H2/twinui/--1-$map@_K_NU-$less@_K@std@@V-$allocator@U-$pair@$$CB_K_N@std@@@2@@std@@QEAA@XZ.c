/*
 * XREFs of ??1?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAA@XZ @ 0x1800DDEC8
 * Callers:
 *     _wil::cloud_store_data_Windows::Data::Notifications::QuietHoursProfile_::cloud_store_data_Windows::Data::Notifications::QuietHoursProfile__::_1_::dtor$2 @ 0x1800DDA07 (_wil--cloud_store_data_Windows--Data--Notifications--QuietHoursProfile_--cloud_store_data_Window.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@2@0@Z @ 0x1800E1CB4 (-erase@-$_Tree@V-$_Tmap_traits@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@$0A@@st.c)
 */

void __fastcall std::map<unsigned __int64,bool>::~map<unsigned __int64,bool>(void **a1)
{
  char v2; // [rsp+40h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1,
    -2LL);
  operator delete(*a1);
}

/*
 * XREFs of ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QAE@XZ @ 0x102984AA
 * Callers:
 *     ??R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x10140921 (--R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Intern.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1029FFE0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1029FFE0.c)
 */

int __usercall wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::~cloud_store_notification<Windows::Data::Input::RadialControllerSettings>@<eax>(
        int a1@<ecx>,
        int a2@<ebx>)
{
  _BYTE v4[4]; // [esp+Ch] [ebp-10h] BYREF

  std::wstring::_Tidy((void **)(a1 + 116), a2, 1, 0);
  std::wstring::_Tidy((void **)(a1 + 92), a2, 1, 0);
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)(a1 + 80));
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
    v4,
    **(_DWORD **)(a1 + 64),
    *(_DWORD *)(a1 + 64));
  operator delete(*(void **)(a1 + 64));
  std::vector<NotesManager::PendingViewInfo>::_Tidy(a1 + 52);
  std::vector<NotesManager::PendingViewInfo>::_Tidy(a1 + 40);
  std::vector<NotesManager::PendingViewInfo>::_Tidy(a1 + 28);
  return std::vector<NotesManager::PendingViewInfo>::_Tidy(a1 + 8);
}

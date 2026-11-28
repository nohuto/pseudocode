/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QAE@XZ @ 0x1029842F
 * Callers:
 *     ??0AppCustomizedMenuMap@@QAE@XZ @ 0x100EFB5F (--0AppCustomizedMenuMap@@QAE@XZ.c)
 *     ??R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x10140921 (--R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Intern.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x10297612 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG-AV-$cloud_store_.c)
 *     _lambda_894e28651ae326cab7a41a58096d0f99_::operator() @ 0x10299A10 (_lambda_894e28651ae326cab7a41a58096d0f99_--operator().c)
 *     ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QAE?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x102A07EF (-release_data_item@-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1029FFE0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1029FFE0.c)
 */

int __thiscall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        int this)
{
  _BYTE v3[4]; // [esp+Ch] [ebp-10h] BYREF

  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)(this + 72));
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
    v3,
    **(_DWORD **)(this + 56),
    *(_DWORD *)(this + 56));
  operator delete(*(void **)(this + 56));
  std::vector<NotesManager::PendingViewInfo>::_Tidy(this + 44);
  std::vector<NotesManager::PendingViewInfo>::_Tidy(this + 32);
  std::vector<NotesManager::PendingViewInfo>::_Tidy(this + 20);
  return std::vector<NotesManager::PendingViewInfo>::_Tidy(this);
}

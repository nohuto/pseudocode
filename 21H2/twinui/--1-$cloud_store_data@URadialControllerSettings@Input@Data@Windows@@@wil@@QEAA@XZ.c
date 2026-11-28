/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802746F0
 * Callers:
 *     ??R_lambda_97ac61f2f6f49fd46980235355eadd02_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x1800C7E84 (--R_lambda_97ac61f2f6f49fd46980235355eadd02_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 *     __lambda_97ac61f2f6f49fd46980235355eadd02_::operator()_::_1_::dtor$6 @ 0x1800C81AE (__lambda_97ac61f2f6f49fd46980235355eadd02_--operator()_--_1_--dtor$6.c)
 *     _lambda_ddb013205bdaa4bbe6ec8c8ff0d2ef64_::operator() @ 0x1800C81F8 (_lambda_ddb013205bdaa4bbe6ec8c8ff0d2ef64_--operator().c)
 *     __lambda_ddb013205bdaa4bbe6ec8c8ff0d2ef64_::operator()_::_1_::dtor$1 @ 0x1800C8316 (__lambda_ddb013205bdaa4bbe6ec8c8ff0d2ef64_--operator()_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$3 @ 0x1800F9775 (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$3.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x180273769 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     _wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings_::release_data_item_::_1_::dtor$0 @ 0x18027FA86 (_wil--cloud_store_notification_Windows--Data--Input--RadialControllerSettings_--rel_ea_18027FA86.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C2028 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180275044 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x18027EF14 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18027EF14.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1)
{
  char v2; // [rsp+40h] [rbp+8h] BYREF

  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)(a1 + 128));
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
    a1 + 104,
    &v2,
    **(_QWORD **)(a1 + 104),
    *(_QWORD *)(a1 + 104));
  operator delete(*(void **)(a1 + 104));
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)(a1 + 32));
  std::vector<HWND__ *>::_Tidy(a1);
}

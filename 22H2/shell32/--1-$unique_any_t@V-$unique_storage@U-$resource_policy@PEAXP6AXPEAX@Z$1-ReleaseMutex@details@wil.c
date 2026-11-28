/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801DAEC0
 * Callers:
 *     _wil::details_abi::ProcessLocalStorageData_wil::details_abi::FeatureStateData_::Acquire_::_1_::dtor$1 @ 0x180161B3A (_wil--details_abi--ProcessLocalStorageData_wil--details_abi--FeatureStateData_--Acq_ea_180161B3A.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$3 @ 0x180496D88 (_CPinnedList--InternalModify_--_1_--dtor$3.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$6 @ 0x1804E4DDA (_ConsolidateNewMenuExtensions_--_1_--dtor$6.c)
 *     _CNewMenu::ShouldUpdateExtCache_::_1_::dtor$0 @ 0x1804E8064 (_CNewMenu--ShouldUpdateExtCache_--_1_--dtor$0.c)
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$1 @ 0x1804EBAAF (_CNewMenu--_InitMenuPopup_--_1_--dtor$1.c)
 * Callees:
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800C7DD0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::ReleaseMutex(v2, a2);
}

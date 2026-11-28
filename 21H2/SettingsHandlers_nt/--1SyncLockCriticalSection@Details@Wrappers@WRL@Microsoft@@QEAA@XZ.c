/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800187C0
 * Callers:
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::CDefaultInputMethodListSetting_::_1_::dtor$2 @ 0x18022C213 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--CDefaultInputMethodListSetting_--_1_.c)
 *     _CWcmListener::_ProcessWnfWcmInterfaceDetailChange_::_1_::dtor$0 @ 0x18022C225 (_CWcmListener--_ProcessWnfWcmInterfaceDetailChange_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems_::_1_::dtor$0 @ 0x18022C423 (_SystemSettings--StorageSenseHandlers--CAppListHelper--EnumerateAppSettingItems_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Unregister_::_1_::dtor$2 @ 0x18022C435 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCon.c)
 *     _CWcmListener::_UpdateMap_::_1_::dtor$1 @ 0x18022C493 (_CWcmListener--_UpdateMap_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$0 @ 0x18022EA98 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$0.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::dtor$2 @ 0x18022EAE4 (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetValue_::_1_::dtor$1 @ 0x18023284F (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CInputMethod_long_(__cd.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$0 @ 0x180233B3E (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$0 @ 0x180233B62 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$0.c)
 *     _CTimeZoneLogicSingleton::OnSingletonDeinit_::_1_::dtor$0 @ 0x180233C70 (_CTimeZoneLogicSingleton--OnSingletonDeinit_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting_::_1_::dtor$3 @ 0x1802351A4 (_SystemSettings--DataModel--CAccountPictureSetting--CAccountPictureSetting_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetPossibleValues_::_1_::dtor$1 @ 0x180235675 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateF_ea_180235675.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$2 @ 0x1802362DB (_SystemSettings--DataModel--CDefaultInputMethodListSetting--HandleNotification_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAutomaticDSTAdjustSetting::SetValue_::_1_::dtor$0 @ 0x1802379FD (_SystemSettings--DataModel--CAutomaticDSTAdjustSetting--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange_::_1_::dtor$0 @ 0x180237A33 (_SystemSettings--DataModel--CRadioInstanceListBase--OnInstanceRadioChange_--_1_--dtor$0.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$2 @ 0x180241C9B (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$2.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$0 @ 0x180242765 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetAppId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}

/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ @ 0x180085398
 * Callers:
 *     _Details::GetAppResult_::_1_::dtor$5 @ 0x1802349B6 (_Details--GetAppResult_--_1_--dtor$5.c)
 *     _GetLangDBStringProperty_::_1_::dtor$0 @ 0x1802349C8 (_GetLangDBStringProperty_--_1_--dtor$0.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$5 @ 0x180234EB0 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$5.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$6 @ 0x180234EC2 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$6.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$10 @ 0x180234EF8 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$10.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$22 @ 0x180234FBE (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$22.c)
 *     _SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage_::_1_::dtor$0 @ 0x18023502A (_SystemSettings--DataModel--CAccountImageSingleton--_SetAccountImage_--_1_--dtor$0.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider_::_1_::dtor$0 @ 0x1802350DE (_SystemSettings--CDPDataModel--MsaIdentityProvider--IsConsumerMsaProvider_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetPossibleValues_::_1_::dtor$3 @ 0x180235102 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateF_ea_180235102.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$1 @ 0x180235B5C (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CBackgroundPicker::_SetImage_::_1_::dtor$1 @ 0x180235BC8 (_SystemSettings--DataModel--CBackgroundPicker--_SetImage_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$1 @ 0x1802362FF (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateF_ea_1802362FF.c)
 *     _GetInstalledInputMethodsList_::_1_::dtor$0 @ 0x18023639B (_GetInstalledInputMethodsList_--_1_--dtor$0.c)
 *     _GetUserLanguageList_::_1_::dtor$0 @ 0x18023B0FF (_GetUserLanguageList_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$0 @ 0x18023DE94 (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::~String(HSTRING *this)
{
  HSTRING v1; // rcx

  v1 = *this;
  if ( v1 )
    WindowsDeleteString(v1);
}

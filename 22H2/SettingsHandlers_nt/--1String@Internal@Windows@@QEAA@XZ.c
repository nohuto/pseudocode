/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ @ 0x180084208
 * Callers:
 *     _Details::GetAppResult_::_1_::dtor$5 @ 0x18023333E (_Details--GetAppResult_--_1_--dtor$5.c)
 *     _GetLangDBStringProperty_::_1_::dtor$0 @ 0x180233350 (_GetLangDBStringProperty_--_1_--dtor$0.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$5 @ 0x180233838 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$5.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$6 @ 0x18023384A (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$6.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$10 @ 0x180233880 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$10.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$22 @ 0x180233934 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$22.c)
 *     _SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage_::_1_::dtor$0 @ 0x18023398E (_SystemSettings--DataModel--CAccountImageSingleton--_SetAccountImage_--_1_--dtor$0.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider_::_1_::dtor$0 @ 0x180233A42 (_SystemSettings--CDPDataModel--MsaIdentityProvider--IsConsumerMsaProvider_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetPossibleValues_::_1_::dtor$3 @ 0x180233A66 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateF_ea_180233A66.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$1 @ 0x1802344D2 (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CBackgroundPicker::_SetImage_::_1_::dtor$1 @ 0x18023453E (_SystemSettings--DataModel--CBackgroundPicker--_SetImage_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$1 @ 0x180234C75 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateF_ea_180234C75.c)
 *     _GetInstalledInputMethodsList_::_1_::dtor$0 @ 0x180234D11 (_GetInstalledInputMethodsList_--_1_--dtor$0.c)
 *     _GetUserLanguageList_::_1_::dtor$0 @ 0x180239A75 (_GetUserLanguageList_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$0 @ 0x18023C80A (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$0.c)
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

/*
 * XREFs of ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180017EE8
 * Callers:
 *     _SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoPath_::_1_::dtor$1 @ 0x18022B248 (_SystemSettings--StorageSenseHandlers--CPackageInfo--GetLogoPath_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::FlagThemeInRegistry_::_1_::dtor$0 @ 0x18022B527 (_ThemeAppModelWrapper--FlagThemeInRegistry_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults_::_1_::dtor$0 @ 0x18022B5C3 (_SystemSettings--RadialControllerSettings--InitializeCustomToolWithDefaults_--_1_--dtor$0.c)
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$2 @ 0x18022B60B (_ThemeAppModelWrapper--UninstallTheme_--_1_--dtor$2.c)
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$6 @ 0x18022B62F (_ThemeAppModelWrapper--GetPublicFolderForTheme_--_1_--dtor$6.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoPath_::_1_::dtor$8 @ 0x18022CF02 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoPath_--_1_--dtor$8.c)
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$7 @ 0x180230129 (_ThemeAppModelWrapper--GetPublicFolderForTheme_--_1_--dtor$7.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::SetProperty_::_1_::dtor$4 @ 0x1802304B3 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--SetProperty_--_1_--dtor$4.c)
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList_::_1_::dtor$0 @ 0x18023064B (_SystemSettings--RadialControllerSettings--CustomActionUtilities--GetCustomActionItem_FromModifi.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$9 @ 0x180231387 (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$9.c)
 *     _ThemeAppModelWrapper::InstallThemePackFromExtension_::_1_::dtor$7 @ 0x180231399 (_ThemeAppModelWrapper--InstallThemePackFromExtension_--_1_--dtor$7.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate_::_1_::dtor$0 @ 0x1802313F9 (_SystemSettings--StorageSenseHandlers--CAppPackageList--Evaluate_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CPackageInfo::GetName_::_1_::dtor$1 @ 0x180233DCF (_SystemSettings--StorageSenseHandlers--CPackageInfo--GetName_--_1_--dtor$1.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize_::_1_::dtor$6 @ 0x180234BCF (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppSetting--_Initialize_--_.c)
 *     _ThemeAppModelWrapper::GetThemePackFromExtension_::_1_::dtor$6 @ 0x1802390DA (_ThemeAppModelWrapper--GetThemePackFromExtension_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth_::_1_::dtor$5 @ 0x18023A0B8 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--DoWebAuth_--_1_--dtor$5.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth_::_1_::dtor$9 @ 0x18023A0DC (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--DoWebAuth_--_1_--dtor$9.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$7 @ 0x18023B7B0 (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$7.c)
 *     _CImageWithHistorySetting::UpdateHistory_::_1_::dtor$7 @ 0x18023CB0E (_CImageWithHistorySetting--UpdateHistory_--_1_--dtor$7.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection_::_1_::dtor$2 @ 0x18023DC47 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollection--CCustomAppTool_ea_18023DC47.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$2 @ 0x18023DCBA (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--_ea_18023DCBA.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CDevicesRadialControllerGlobalToolSlot_::_1_::dtor$1 @ 0x18023DDA5 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolSlot--_ea_18023DDA5.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry_::_1_::dtor$1 @ 0x18023F469 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--CCustomAp_ea_18023F469.c)
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$1 @ 0x18023F689 (_ThemeAppModelWrapper--UninstallTheme_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$1 @ 0x180242FD9 (_ThemeAppModelWrapper--CreateThemeAppxMapping_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}

/*
 * XREFs of ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180017EE8
 * Callers:
 *     _SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoPath_::_1_::dtor$1 @ 0x18022C7E8 (_SystemSettings--StorageSenseHandlers--CPackageInfo--GetLogoPath_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::FlagThemeInRegistry_::_1_::dtor$0 @ 0x18022CAC7 (_ThemeAppModelWrapper--FlagThemeInRegistry_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults_::_1_::dtor$0 @ 0x18022CB63 (_SystemSettings--RadialControllerSettings--InitializeCustomToolWithDefaults_--_1_--dtor$0.c)
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$2 @ 0x18022CBAB (_ThemeAppModelWrapper--UninstallTheme_--_1_--dtor$2.c)
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$6 @ 0x18022CBCF (_ThemeAppModelWrapper--GetPublicFolderForTheme_--_1_--dtor$6.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoPath_::_1_::dtor$8 @ 0x18022E4A2 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoPath_--_1_--dtor$8.c)
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$7 @ 0x1802316C9 (_ThemeAppModelWrapper--GetPublicFolderForTheme_--_1_--dtor$7.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::SetProperty_::_1_::dtor$4 @ 0x180231A53 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--SetProperty_--_1_--dtor$4.c)
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList_::_1_::dtor$0 @ 0x180231BEB (_SystemSettings--RadialControllerSettings--CustomActionUtilities--GetCustomActionItem_FromModifi.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$9 @ 0x180232927 (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$9.c)
 *     _ThemeAppModelWrapper::InstallThemePackFromExtension_::_1_::dtor$7 @ 0x180232939 (_ThemeAppModelWrapper--InstallThemePackFromExtension_--_1_--dtor$7.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate_::_1_::dtor$0 @ 0x180232999 (_SystemSettings--StorageSenseHandlers--CAppPackageList--Evaluate_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CPackageInfo::GetName_::_1_::dtor$1 @ 0x180235459 (_SystemSettings--StorageSenseHandlers--CPackageInfo--GetName_--_1_--dtor$1.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize_::_1_::dtor$6 @ 0x180236259 (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppSetting--_Initialize_--_.c)
 *     _ThemeAppModelWrapper::GetThemePackFromExtension_::_1_::dtor$6 @ 0x18023A764 (_ThemeAppModelWrapper--GetThemePackFromExtension_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth_::_1_::dtor$5 @ 0x18023B742 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--DoWebAuth_--_1_--dtor$5.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth_::_1_::dtor$9 @ 0x18023B766 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--DoWebAuth_--_1_--dtor$9.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$7 @ 0x18023CE3A (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$7.c)
 *     _CImageWithHistorySetting::UpdateHistory_::_1_::dtor$7 @ 0x18023E198 (_CImageWithHistorySetting--UpdateHistory_--_1_--dtor$7.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection_::_1_::dtor$2 @ 0x18023F2D1 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollection--CCustomAppTool_ea_18023F2D1.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$2 @ 0x18023F344 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--_ea_18023F344.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CDevicesRadialControllerGlobalToolSlot_::_1_::dtor$1 @ 0x18023F42F (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolSlot--_ea_18023F42F.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry_::_1_::dtor$1 @ 0x180240AF3 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--CCustomAp_ea_180240AF3.c)
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$1 @ 0x180240D13 (_ThemeAppModelWrapper--UninstallTheme_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$1 @ 0x180244699 (_ThemeAppModelWrapper--CreateThemeAppxMapping_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}

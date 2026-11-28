/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180125F30
 * Callers:
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$6 @ 0x18023A857 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::ThemeSave::Invoke_::_1_::dtor$1 @ 0x18023A8CA (_SystemSettings--Personalization--ThemeSave--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeAction::SetProperty_::_1_::dtor$1 @ 0x18023AA0E (_SystemSettings--Personalization--ThemeAction--SetProperty_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$4 @ 0x18023B147 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$6 @ 0x18023B17D (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18023B17D.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags_::_1_::dtor$1 @ 0x18023B1C5 (_SystemSettings--Personalization--ThemeHelper--GetDeleteAndShareFlags_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID_::_1_::dtor$3 @ 0x18023B1E9 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--PopulateEnrollmentID_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$3 @ 0x18023B243 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$4 @ 0x18023B255 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$9 @ 0x18023B28B (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$9.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$3 @ 0x18023B83E (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18023B83E.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled_::_1_::dtor$2 @ 0x18024109A (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDPEnabled_--_1_--dtor$2.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled_::_1_::dtor$5 @ 0x1802410AC (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDPEnabled_--_1_--dtor$5.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$3 @ 0x1802442EE (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$3.c)
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$2_0 @ 0x1802443C0 (_ThemeAppModelWrapper--UninstallTheme_--_1_--dtor$2_0.c)
 *     _ThemeAppModelWrapper::IsAppxTheme_::_1_::dtor$1 @ 0x1802445DC (_ThemeAppModelWrapper--IsAppxTheme_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$2 @ 0x1802446AB (_ThemeAppModelWrapper--CreateThemeAppxMapping_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}

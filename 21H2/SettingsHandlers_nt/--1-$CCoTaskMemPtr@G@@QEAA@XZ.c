/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1800335FC
 * Callers:
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$1 @ 0x1802354D7 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$3 @ 0x18023A565 (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$4 @ 0x18023A577 (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$1 @ 0x18023A5AD (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_18023A5AD.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$2 @ 0x18023A5BF (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_18023A5BF.c)
 *     _SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry_::_1_::dtor$2 @ 0x18023AD57 (_SystemSettings--Personalization--RetrieveImageSourceDirectoriesFromRegistry_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$3 @ 0x18023AD69 (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$2 @ 0x18023B039 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$2.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByShellFolder_::_1_::dtor$3 @ 0x180242897 (_SystemSettings--StorageSenseHandlers--CAppPackageList--_EnumerateAppsByShellFolder_ea_180242897.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}

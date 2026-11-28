/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18001980C
 * Callers:
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1 @ 0x1800F6ED4 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x1800F6F95 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$1 @ 0x1800F706C (_CImmersiveWindowMessageService--CImmersiveWindowMessageService_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$9 @ 0x1800F9302 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$9.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$14 @ 0x1800F937F (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$14.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$8 @ 0x1800FB25E (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$8.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$12 @ 0x1800FB2C2 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$12.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$13 @ 0x1800FB2DB (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$13.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$17 @ 0x1800FB33F (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$17.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$20 @ 0x1800FB38A (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$20.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$23 @ 0x1800FB3D5 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$23.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$25 @ 0x1800FB407 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$25.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$27 @ 0x1800FB439 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$27.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$30 @ 0x1800FB484 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$30.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$1 @ 0x18019B04C (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$1.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$1 @ 0x1801FAAC7 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _GamingAudio::AppList::AppList_::_1_::dtor$4 @ 0x180242557 (_GamingAudio--AppList--AppList_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}

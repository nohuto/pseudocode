/*
 * XREFs of ??1RoVariant@@QEAA@XZ @ 0x18005F86C
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18005C670 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18005F390 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$2 @ 0x1800F6B4D (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$2.c)
 *     ??1OutRef@RoVariant@@QEAA@XZ @ 0x18013AC28 (--1OutRef@RoVariant@@QEAA@XZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x18013B5A8 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801EF2D0 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     _DragViewEventSource::DragEnter_::_1_::dtor$5 @ 0x1801EF739 (_DragViewEventSource--DragEnter_--_1_--dtor$5.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180222090 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1 @ 0x1802227DF (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$1.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$4 @ 0x180222803 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$4.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$7 @ 0x180222827 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$7.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$10 @ 0x18022284B (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$10.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$13 @ 0x18022286F (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$13.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$16 @ 0x180222893 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$16.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x18040B8AC (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall RoVariant::~RoVariant(RoVariant *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    if ( ((*((_DWORD *)this + 2) - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

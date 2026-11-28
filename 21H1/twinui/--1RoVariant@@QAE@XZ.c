/*
 * XREFs of ??1RoVariant@@QAE@XZ @ 0x100D69CB
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D66DE (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChanged.c)
 *     ?Attach@RoVariant@@QAEXPAUIInspectable@@@Z @ 0x100D697D (-Attach@RoVariant@@QAEXPAUIInspectable@@@Z.c)
 *     ?LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z @ 0x101A8B38 (-LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10230FF0 (-DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249980 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AAEJPBGPAPAG@Z @ 0x103DC966 (-_GetCustomStringProperty@CExtensionListItem@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall RoVariant::~RoVariant(RoVariant *this)
{
  if ( *(_DWORD *)this && (*((_DWORD *)this + 1) == 7 || *((_DWORD *)this + 1) == 3) )
    (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)this + 8))(
      *(_DWORD *)(**(_DWORD **)this + 8),
      *(_DWORD *)this);
}

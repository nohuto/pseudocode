/*
 * XREFs of ?Attach@RoVariant@@QAEXPAUIInspectable@@@Z @ 0x100D697D
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D66DE (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChanged.c)
 *     ??1OutRef@RoVariant@@QAE@XZ @ 0x101A8376 (--1OutRef@RoVariant@@QAE@XZ.c)
 *     ?LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z @ 0x101A8B38 (-LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10230FF0 (-DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249980 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AAEJPBGPAPAG@Z @ 0x103DC966 (-_GetCustomStringProperty@CExtensionListItem@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     ??1RoVariant@@QAE@XZ @ 0x100D69CB (--1RoVariant@@QAE@XZ.c)
 *     ??0RoVariant@@AAE@PAUIInspectable@@_N1@Z @ 0x100D69F2 (--0RoVariant@@AAE@PAUIInspectable@@_N1@Z.c)
 */

void __thiscall RoVariant::Attach(RoVariant *this, struct IInspectable *a2)
{
  int v3; // esi
  int v4; // edi
  int v5; // eax
  int v6; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h]

  RoVariant::RoVariant((RoVariant *)&v6, a2, (bool)this, (bool)this);
  v3 = v6;
  v4 = v7;
  v6 = 0;
  v7 = 0;
  RoVariant::~RoVariant((RoVariant *)&v6);
  v6 = *(_DWORD *)this;
  v5 = *((_DWORD *)this + 1);
  *(_DWORD *)this = v3;
  *((_DWORD *)this + 1) = v4;
  v7 = v5;
  RoVariant::~RoVariant((RoVariant *)&v6);
}

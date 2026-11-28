/*
 * XREFs of ?AddSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAUISettingsProvider@@PAVElement@DirectUI@@@Z @ 0x10400515
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z @ 0x104002CE (-AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddLabelSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAVElement@DirectUI@@@Z @ 0x104001ED (-AddLabelSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAVElement@DirectUI@@@Z.c)
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AAEJPAUIBooleanSetting@@PAUISettingsProvider@@PAVElement@DirectUI@@@Z @ 0x1040056E (-AddToggleSettingToPermissions@PermissionsUI@@AAEJPAUIBooleanSetting@@PAUISettingsProvider@@PAVE.c)
 */

int __userpurge PermissionsUI::AddSettingToPermissions@<eax>(
        const unsigned __int16 *a1@<edi>,
        struct ISetting *a2,
        struct ISettingsProvider *a3,
        struct DirectUI::Element *a4)
{
  PermissionsUI *v5; // ecx
  int v6; // eax
  int v7; // esi
  struct ISetting *v9; // [esp+4h] [ebp-4h] BYREF

  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  if ( (**(int (__thiscall ***)(_DWORD, struct ISetting *, GUID *, struct ISetting **))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
         &v9) < 0 )
    v6 = PermissionsUI::AddLabelSettingToPermissions(a1, v9, a4);
  else
    v6 = PermissionsUI::AddToggleSettingToPermissions(v5, v9, a3, a4);
  v7 = v6;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v7;
}

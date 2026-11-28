/*
 * XREFs of ?Attach@PermissionsToggleController@@SGJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettingsProvider@@@Z @ 0x104017FC
 * Callers:
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AAEJPAUIBooleanSetting@@PAUISettingsProvider@@PAVElement@DirectUI@@@Z @ 0x1040056E (-AddToggleSettingToPermissions@PermissionsUI@@AAEJPAUIBooleanSetting@@PAUISettingsProvider@@PAVE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@PermissionsToggleController@@IAEJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettingsProvider@@@Z @ 0x10401878 (-Initialize@PermissionsToggleController@@IAEJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettin.c)
 */

int __userpurge PermissionsToggleController::Attach@<eax>(
        struct IBooleanSetting *a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        struct IBooleanSetting *a4,
        struct ISettingsProvider *a5)
{
  int *v7; // esi
  int v8; // edi

  v7 = (int *)operator new(0x14u);
  if ( v7 )
  {
    *v7 = (int)&PermissionsToggleController::`vftable';
    v7[1] = 0;
    v7[2] = 0;
    v7[3] = 0;
    v7[4] = 0;
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
    return -2147024882;
  v8 = PermissionsToggleController::Initialize((PermissionsToggleController *)v7, a2, a1, a3);
  if ( v8 < 0 )
  {
    *v7 = (int)&PermissionsToggleController::`vftable';
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7 + 2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7 + 1);
    operator delete(v7);
  }
  return v8;
}

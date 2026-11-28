/*
 * XREFs of ?VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YG_NPAUIShellItem@@W4ItemSyncStatus@@PAPAG@Z @ 0x69999865
 * Callers:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2A57 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W4ItemSyncStatus@@PAW44@PAPAG@Z @ 0x69998860 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W.c)
 */

bool __thiscall SyncEngineStatusUtils::VerifyItemSyncStatusInformation(void *this, _DWORD *a2)
{
  char v2; // bl
  int v3; // eax
  int v5; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  if ( a2 )
    *a2 = 0;
  if ( SyncEngineStatusUtils::GetItemSyncStatusInformation(this, 5, &v5, a2) >= 0 )
  {
    v3 = v5;
    if ( v5 == 6 || v5 == 4 )
      v3 = 5;
    return v3 == 5;
  }
  return v2;
}

/*
 * XREFs of ?OnSyncStatusChange@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x69CFC460
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _CSyncIntegrationManager_CreateInstance@12 @ 0x698CA210 (_CSyncIntegrationManager_CreateInstance@12.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CSyncStatusProviderInfo::OnSyncStatusChange(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  void *v6; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  v6 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  if ( CSyncIntegrationManager_CreateInstance(0, (unsigned int)&_GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v6) >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, int, int, int))(*(_DWORD *)v6 + 16))(
           *(_DWORD *)(*(_DWORD *)v6 + 16),
           v6,
           a1 + 28,
           a2,
           a3,
           a4);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  return v4;
}

/*
 * XREFs of ?OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18058DD40
 * Callers:
 *     <none>
 * Callees:
 *     CSyncIntegrationManager_CreateInstance @ 0x180014870 (CSyncIntegrationManager_CreateInstance.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::OnSyncStatusChange(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  if ( (int)CSyncIntegrationManager_CreateInstance(0LL, (__int64)&GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, v10) >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v10[0] + 32LL))(
           v10[0],
           a1 + 48,
           a2,
           a3,
           a4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  return v5;
}

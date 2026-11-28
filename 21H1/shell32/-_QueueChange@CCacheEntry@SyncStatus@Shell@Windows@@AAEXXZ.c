/*
 * XREFs of ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AAEXXZ @ 0x69CFC12C
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z @ 0x698D4B50 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z.c)
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ @ 0x69CFBED0 (-ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _CSyncIntegrationManager_CreateInstance@12 @ 0x698CA210 (_CSyncIntegrationManager_CreateInstance@12.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ @ 0x69CFBDA0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ.c)
 */

void __thiscall Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  void *v2; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v2);
  if ( CSyncIntegrationManager_CreateInstance(0, (unsigned int)&_GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v2) < 0
    || (*(int (__thiscall **)(_DWORD, void *, Windows::Shell::SyncStatus::CCacheEntry *))(*(_DWORD *)v2 + 12))(
         *(_DWORD *)(*(_DWORD *)v2 + 12),
         v2,
         this) < 0 )
  {
    Windows::Shell::SyncStatus::CCacheEntry::NotifyChange(this);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v2);
}

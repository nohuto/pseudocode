/*
 * XREFs of ?QueueChangeNotify@CSyncIntegrationManager@@UAGJPAUISyncStatusCacheEntry@@@Z @ 0x69CFB520
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AAEJXZ @ 0x698D4523 (-_QueueBackgroundWork@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     _AddEntryToArray @ 0x698D524A (_AddEntryToArray.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

int __stdcall CSyncIntegrationManager::QueueChangeNotify(
        CSyncIntegrationManager *this,
        struct ISyncStatusCacheEntry *a2)
{
  int v2; // esi
  void *v3; // ebx
  void *LastError; // eax
  _DWORD v6[2]; // [esp+Ch] [ebp-10h] BYREF
  struct ISyncStatusCacheEntry *v7; // [esp+14h] [ebp-8h] BYREF
  char IsLocked; // [esp+1Bh] [ebp-1h]

  v2 = -2147467259;
  v7 = a2;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v7);
  v3 = (void *)*((_DWORD *)this + 24);
  v6[0] = WaitForSingleObjectEx(v3, 0x1F4u, 0);
  v6[1] = v3;
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v6);
  if ( IsLocked )
  {
    v2 = AddEntryToArray((_DWORD *)this + 12, &v7);
    if ( IsLocked )
    {
      if ( !ReleaseMutex(v3) )
      {
        LastError = (void *)GetLastError();
        if ( (int)LastError > 0 )
          LastError = (void *)((unsigned __int16)LastError | 0x80070000);
        Microsoft::WRL::Details::RaiseException(LastError);
      }
    }
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease((int *)&v7);
  if ( v2 >= 0 )
    return CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 4));
  return v2;
}

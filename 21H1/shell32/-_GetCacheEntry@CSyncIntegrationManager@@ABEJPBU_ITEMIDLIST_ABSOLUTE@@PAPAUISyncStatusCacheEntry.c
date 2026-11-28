/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAUISyncStatusCacheEntry@@@Z @ 0x698D46D5
 * Callers:
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D38C0 (-_RegisterSyncStatusChange@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@PAPAUISyncStatusCacheEntry@@@Z @ 0x698D48C8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropert.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x698D4AA0 (-OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCST.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698D484C (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

int __thiscall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct ISyncStatusCacheEntry **a3)
{
  CSyncIntegrationManager *v3; // edi
  int v4; // ebx
  struct ISyncStatusCacheEntry *v5; // esi
  char IsLocked; // al
  void *v7; // edx
  unsigned int v8; // ecx
  int v9; // edi
  void *v11; // [esp-Ch] [ebp-34h]
  Microsoft::WRL::Details *v12; // [esp+0h] [ebp-28h]
  int v13; // [esp+4h] [ebp-24h]
  unsigned int v14; // [esp+8h] [ebp-20h]
  DWORD v16; // [esp+10h] [ebp-18h] BYREF
  unsigned int v17; // [esp+14h] [ebp-14h]
  void *v18; // [esp+18h] [ebp-10h]
  struct ISyncStatusCacheEntry *v19; // [esp+1Ch] [ebp-Ch] BYREF
  int v20; // [esp+20h] [ebp-8h] BYREF
  char v21; // [esp+27h] [ebp-1h]

  v3 = this;
  v4 = 0;
  *a3 = 0;
  v5 = 0;
  v11 = (void *)*((_DWORD *)this + 25);
  v19 = 0;
  v18 = v11;
  v16 = WaitForSingleObjectEx(v11, 0x1F4u, 0);
  v17 = (unsigned int)v18;
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v16);
  v21 = IsLocked;
  if ( IsLocked )
  {
    v8 = 0;
    v17 = 0;
    if ( *((_DWORD *)v3 + 14) )
    {
      while ( 1 )
      {
        v9 = *(_DWORD *)(*((_DWORD *)v3 + 13) + 4 * v8);
        v20 = v9;
        Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v20);
        if ( (*(unsigned __int8 (__thiscall **)(_DWORD, int, const struct _ITEMIDLIST_ABSOLUTE *))(*(_DWORD *)v9 + 68))(
               *(_DWORD *)(*(_DWORD *)v9 + 68),
               v9,
               a2) )
        {
          break;
        }
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v20);
        v3 = this;
        v8 = v17 + 1;
        v17 = v8;
        if ( v8 >= *((_DWORD *)this + 14) )
          goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v20);
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v20);
      v5 = v19;
LABEL_5:
      IsLocked = v21;
      v7 = v18;
    }
    if ( IsLocked && !ReleaseMutex(v7) )
    {
      GetLastError();
      Microsoft::WRL::Details::RaiseException(v12, v13, v14);
      __debugbreak();
    }
  }
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v19);
    *a3 = v5;
  }
  else
  {
    v4 = -2147023436;
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v19);
  return v4;
}

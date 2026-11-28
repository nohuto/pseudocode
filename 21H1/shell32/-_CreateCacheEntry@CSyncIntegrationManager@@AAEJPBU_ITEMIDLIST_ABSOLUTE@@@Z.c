/*
 * XREFs of ?_CreateCacheEntry@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D3912
 * Callers:
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D38C0 (-_RegisterSyncStatusChange@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     _AddEntryToArray @ 0x698D524A (_AddEntryToArray.c)
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AAPAUIShellItem@@AAPAUIPropertyStore@@@Details@WRL@Microsoft@@YGJPAPAUISyncStatusCacheEntry@@AAPAUIShellItem@@AAPAUIPropertyStore@@@Z @ 0x698E36BA (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AAPAUIShellI.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

HRESULT __thiscall CSyncIntegrationManager::_CreateCacheEntry(CSyncIntegrationManager *this, const ITEMIDLIST *pidl)
{
  HRESULT v3; // esi
  void *v4; // edi
  Microsoft::WRL::Details *v6; // [esp+0h] [ebp-2Ch]
  int v7; // [esp+4h] [ebp-28h]
  unsigned int v8; // [esp+8h] [ebp-24h]
  int v10; // [esp+14h] [ebp-18h] BYREF
  DWORD v11; // [esp+18h] [ebp-14h] BYREF
  void *v12; // [esp+1Ch] [ebp-10h]
  void *ppv; // [esp+20h] [ebp-Ch] BYREF
  int v14[2]; // [esp+24h] [ebp-8h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
  v3 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    v14[0] = 0;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(v14);
    v12 = ppv;
    v10 = 0;
    v3 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
           (int)v14,
           (int)&v10);
    if ( v3 >= 0 )
    {
      v4 = (void *)*((_DWORD *)this + 25);
      v3 = -2147023436;
      v11 = WaitForSingleObjectEx(v4, 0x1F4u, 0);
      v12 = v4;
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v11) )
      {
        v3 = AddEntryToArray((char *)this + 52, v14);
        if ( !ReleaseMutex(v4) )
        {
          GetLastError();
          Microsoft::WRL::Details::RaiseException(v6, v7, v8);
          __debugbreak();
        }
      }
    }
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(v14);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
  return v3;
}

/*
 * XREFs of ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18058D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006AC40 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18058D7D0 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18058D95C (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18058D9C4 (McTemplateU0zq_EventWriteTransfer.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::ReloadSyncStatus(LPCITEMIDLIST *this)
{
  int v2; // edi
  void *v3; // rbx
  __int64 v4; // rcx
  void *v5; // rbx
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  void *v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+38h] [rbp-8h]

  v2 = Windows::Shell::SyncStatus::CCacheEntry::Reset((Windows::Shell::SyncStatus::CCacheEntry *)this);
  if ( v2 < 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(this[5], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        v3 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
        v9 = -1LL;
        v10 = -1LL;
        if ( (*(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)v3 + 40LL))(v3, 2147844096LL, &v8) >= 0
          || (v5 = ppv,
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8),
              v9 = -1LL,
              v10 = -1LL,
              (*(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)v5 + 40LL))(v5, 2147647488LL, &v8) >= 0) )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
            McTemplateU0zq_EventWriteTransfer(
              v4,
              &Shell32_SyncIntegration_SyncStatusProvider_SyncReloadFail,
              v8,
              (unsigned int)v2);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v8);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange((Windows::Shell::SyncStatus::CCacheEntry *)this);
  }
  return (unsigned int)v2;
}

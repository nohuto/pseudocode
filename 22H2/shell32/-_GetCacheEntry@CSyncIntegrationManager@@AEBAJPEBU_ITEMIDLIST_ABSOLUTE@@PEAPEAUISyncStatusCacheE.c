/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180016E78
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800160CC (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1800163C0 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180016F90 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180017020 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180024F74 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180200A14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct ISyncStatusCacheEntry **a3)
{
  unsigned int v3; // esi
  struct ISyncStatusCacheEntry **v4; // rdi
  void *v6; // r12
  struct ISyncStatusCacheEntry *v7; // rbx
  char IsLocked; // r13
  __int64 v9; // r14
  __int64 v10; // rdi
  signed int LastError; // eax
  int v13; // edx
  unsigned int v14; // r8d
  DWORD v15; // [rsp+20h] [rbp-18h] BYREF
  void *v16; // [rsp+28h] [rbp-10h]
  __int64 v17; // [rsp+80h] [rbp+48h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+88h] [rbp+50h]
  struct ISyncStatusCacheEntry **v19; // [rsp+90h] [rbp+58h]
  struct ISyncStatusCacheEntry *v20; // [rsp+98h] [rbp+60h] BYREF

  v19 = a3;
  v18 = a2;
  v3 = 0;
  v4 = a3;
  *a3 = 0LL;
  v7 = 0LL;
  v6 = (void *)*((_QWORD *)this + 22);
  v20 = 0LL;
  v16 = v6;
  v15 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v15);
  if ( IsLocked )
  {
    v9 = 0LL;
    if ( *((_QWORD *)this + 13) )
    {
      while ( 1 )
      {
        v17 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v9);
        v10 = v17;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v10 + 136LL))(
               v10,
               v18) )
        {
          break;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 13) )
          goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v20, &v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      v7 = v20;
LABEL_5:
      v4 = v19;
    }
  }
  if ( IsLocked && !ReleaseMutex(v6) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v13, v14);
    JUMPOUT(0x1801AAA1ELL);
  }
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
    *v4 = v7;
  }
  else
  {
    v3 = -2147023436;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return v3;
}

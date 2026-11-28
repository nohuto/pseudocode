/*
 * XREFs of ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x1804147B0
 * Callers:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18001F608 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180415240 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800CA9CC (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x180414608 (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x180414BAC (-GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SY.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SyncEngineStatusUtils::GetItemSyncStatusInformation(
        struct IShellItem *a1,
        const unsigned __int16 *a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  int GlobalItemStatusFromPropertyStore; // ebx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, SyncEngineStatusUtils *, __int64 *, __int64 *); // r14
  __int64 v13; // r14
  int v14; // r12d
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, GUID *, SYNC_TRANSFER_STATUS *); // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int *ppv; // [rsp+20h] [rbp-61h]
  int v21; // [rsp+30h] [rbp-51h] BYREF
  struct IShellItem *v22; // [rsp+38h] [rbp-49h]
  SYNC_TRANSFER_STATUS v23[2]; // [rsp+40h] [rbp-41h] BYREF
  enum SYNC_TRANSFER_STATUS v24; // [rsp+48h] [rbp-39h] BYREF
  __int64 v25; // [rsp+50h] [rbp-31h] BYREF
  LPVOID v26; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v27[4]; // [rsp+60h] [rbp-21h] BYREF
  int v28; // [rsp+64h] [rbp-1Dh] BYREF
  SyncEngineStatusUtils *v29; // [rsp+68h] [rbp-19h] BYREF
  __int64 v30; // [rsp+70h] [rbp-11h]
  __int64 v31; // [rsp+78h] [rbp-9h]
  __int64 v32; // [rsp+80h] [rbp-1h] BYREF
  __int64 v33; // [rsp+88h] [rbp+7h]
  __int64 v34; // [rsp+90h] [rbp+Fh]

  v22 = a1;
  *a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
  GlobalItemStatusFromPropertyStore = CoCreateInstance(
                                        &CLSID_SyncRootManager,
                                        0LL,
                                        1u,
                                        &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                                        &v26);
  if ( GlobalItemStatusFromPropertyStore >= 0 )
  {
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    GetDisplayName = a1->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    GlobalItemStatusFromPropertyStore = ((__int64 (__fastcall *)(struct IShellItem *, __int64, SyncEngineStatusUtils **))GetDisplayName)(
                                          a1,
                                          2147844096LL,
                                          &v29);
    if ( GlobalItemStatusFromPropertyStore < 0 )
    {
LABEL_36:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      goto LABEL_37;
    }
    v25 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v11 = v26;
    v12 = *(__int64 (__fastcall **)(LPVOID, SyncEngineStatusUtils *, __int64 *, __int64 *))(*(_QWORD *)v26 + 32LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    v33 = -1LL;
    v34 = -1LL;
    ppv = &v28;
    GlobalItemStatusFromPropertyStore = v12(v11, v29, &v25, &v32);
    if ( GlobalItemStatusFromPropertyStore >= 0 )
    {
      GlobalItemStatusFromPropertyStore = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v25 + 168LL))(
                                            v25,
                                            v27);
      if ( GlobalItemStatusFromPropertyStore >= 0 )
      {
        if ( (v27[0] & 4) == 0 )
          GlobalItemStatusFromPropertyStore = -2147024846;
        if ( GlobalItemStatusFromPropertyStore >= 0 )
        {
          v13 = 0LL;
          *(_QWORD *)v23 = 0LL;
          v24 = STS_NONE;
          if ( (v28 & 2) != 0 )
          {
            v14 = 1;
            if ( !a3 || (unsigned int)(a3 - 4) <= 2 )
            {
              GlobalItemStatusFromPropertyStore = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                    v22,
                                                    a3,
                                                    a4,
                                                    v23,
                                                    (int *)&v24);
              v13 = *(_QWORD *)v23;
            }
            if ( (a3 & 0xFFFFFFFC) != 0 || a3 == 1 || *a4 )
              goto LABEL_26;
            GlobalItemStatusFromPropertyStore = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                                  v29,
                                                  a2,
                                                  (struct ISyncTransferStatus *)&v21,
                                                  v23,
                                                  ppv);
            if ( GlobalItemStatusFromPropertyStore >= 0 )
            {
              if ( (v21 & 0x20) != 0 )
              {
                *a4 = 2;
              }
              else if ( (v21 & 0x40) != 0 )
              {
                *a4 = 3;
              }
              goto LABEL_26;
            }
          }
          else
          {
            v14 = 0;
            GlobalItemStatusFromPropertyStore = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                                  v29,
                                                  a2,
                                                  (struct ISyncTransferStatus *)&v21,
                                                  &v24,
                                                  &v28);
            if ( GlobalItemStatusFromPropertyStore >= 0 )
            {
              v13 = v21;
              if ( (v21 & 0x10) != 0 )
                *a4 = 5;
              else
                *a4 = ((v21 & 0xF) != 0) + 1;
LABEL_26:
              if ( GlobalItemStatusFromPropertyStore >= 0 && (unsigned int)(*a4 - 4) <= 2 && a5 )
              {
                *(_QWORD *)v23 = 0LL;
                v15 = v25;
                v16 = *(__int64 (__fastcall **)(__int64, GUID *, SYNC_TRANSFER_STATUS *))(*(_QWORD *)v25 + 112LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
                GlobalItemStatusFromPropertyStore = v16(v15, &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, v23);
                if ( GlobalItemStatusFromPropertyStore >= 0 )
                {
                  v17 = 0LL;
                  if ( !v14 )
                    v17 = (unsigned int)(IsFolderNotStreamItem(v22) != 0) + 1;
                  GlobalItemStatusFromPropertyStore = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _QWORD *))(**(_QWORD **)v23 + 64LL))(
                                                        *(_QWORD *)v23,
                                                        v17,
                                                        (unsigned int)v24,
                                                        v13,
                                                        a5);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
              }
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    v18 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    goto LABEL_36;
  }
LABEL_37:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
  return (unsigned int)GlobalItemStatusFromPropertyStore;
}

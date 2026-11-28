/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x1800166E0
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180015B40 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180016D2C (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180016F90 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x180017244 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800172B0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180200A14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  HANDLE v2; // rdi
  LPCITEMIDLIST **v3; // rbx
  DWORD v4; // eax
  char v5; // si
  char v6; // r12
  int ProviderArray; // eax
  __int64 v8; // rcx
  LPCITEMIDLIST *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r12
  HRESULT v12; // r14d
  _QWORD *v13; // rsi
  char v14; // al
  _QWORD *v15; // r13
  int v16; // r14d
  HRESULT v17; // r14d
  signed int LastError; // eax
  int v19; // edx
  unsigned int v20; // r8d
  char v21; // [rsp+38h] [rbp-49h]
  char IsLocked; // [rsp+39h] [rbp-48h]
  void *v23; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  __int64 v25; // [rsp+50h] [rbp-31h]
  int v26; // [rsp+58h] [rbp-29h] BYREF
  HANDLE v27; // [rsp+60h] [rbp-21h]
  _QWORD *v28; // [rsp+68h] [rbp-19h] BYREF
  __int64 v29; // [rsp+70h] [rbp-11h]
  __int64 v30; // [rsp+78h] [rbp-9h]
  __int64 v31; // [rsp+80h] [rbp-1h]
  DWORD v32; // [rsp+88h] [rbp+7h] BYREF
  HANDLE v33; // [rsp+90h] [rbp+Fh]
  _BYTE v34[16]; // [rsp+98h] [rbp+17h] BYREF

  do
  {
    v27 = (HANDLE)*((_QWORD *)this + 22);
    v2 = v27;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v27, 0x1F4u, 0);
    v33 = v2;
    v32 = v4;
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v32);
    v5 = IsLocked;
    if ( !IsLocked
      || (v3 = (LPCITEMIDLIST **)*((_QWORD *)this + 18), *((_QWORD *)this + 18) = 0LL, !v3)
      || (v6 = 1, !v3[1]) )
    {
      v6 = 0;
    }
    v21 = v6;
    if ( !v6 )
      goto LABEL_31;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    ProviderArray = CSyncIntegrationManager::_GetProviderArray(this, &v28);
    v8 = 0LL;
    if ( ProviderArray >= 0 )
      v8 = v29;
    if ( !v8 )
      goto LABEL_30;
    v9 = *v3;
    v10 = (__int64)&(*v3)[(_QWORD)v3[1]];
    v25 = v10;
    if ( v9 == (LPCITEMIDLIST *)v10 )
      goto LABEL_29;
    v11 = v29;
    do
    {
      if ( !*v9 )
        goto LABEL_27;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
      if ( SHCreateItemFromIDList(*v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
        goto LABEL_26;
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      v12 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v23);
      if ( v12 < 0 )
        goto LABEL_25;
      v13 = v28;
      v14 = 0;
      v15 = &v28[v11];
      if ( v28 == v15 )
        goto LABEL_22;
      while ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v13 + 24LL))(*v13, v34) < 0 )
      {
LABEL_20:
        if ( ++v13 == v15 )
        {
          v14 = 0;
          goto LABEL_22;
        }
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*v13 + 56LL))(*v13, ppv, v23);
      if ( v16 < 0 )
      {
        v17 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v23 + 24LL))(v23, &v26);
        if ( v17 < 0 )
          goto LABEL_24;
        if ( v26 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
          v17 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v23);
        }
        if ( v17 < 0 )
          goto LABEL_24;
        goto LABEL_20;
      }
      (*(void (__fastcall **)(char *, _BYTE *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
        (char *)this + 8,
        v34,
        ppv,
        0LL,
        v23);
      v14 = 1;
LABEL_22:
      if ( !v14 )
        (*(void (__fastcall **)(char *, GUID *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
          (char *)this + 8,
          &GUID_NULL,
          ppv,
          0LL,
          v23);
LABEL_24:
      v10 = v25;
LABEL_25:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
LABEL_26:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
LABEL_27:
      ++v9;
    }
    while ( v9 != (LPCITEMIDLIST *)v10 );
    v6 = v21;
LABEL_29:
    v5 = IsLocked;
    v2 = v27;
LABEL_30:
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v28);
LABEL_31:
    if ( v3 )
      CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(v3);
    if ( v5 )
    {
      if ( !ReleaseMutex(v2) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v19, v20);
        __debugbreak();
      }
      v33 = 0LL;
    }
  }
  while ( v6 );
}

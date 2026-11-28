/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AAEXXZ @ 0x698D3E5D
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UAGXXZ @ 0x698D39E0 (-PerformBackgroundTasks@CSyncIntegrationManager@@UAGXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@ABEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D45FE (-_GetProviderArray@CSyncIntegrationManager@@ABEJPAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProvid.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698D5160 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QAEXXZ @ 0x698F7949 (-RemoveAll@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

void __thiscall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  CSyncIntegrationManager *v1; // esi
  HANDLE v2; // ebx
  LPCITEMIDLIST **v3; // edi
  int v4; // eax
  LPCITEMIDLIST *v5; // ebx
  int v6; // eax
  CSyncIntegrationManager *v7; // edi
  HRESULT v8; // eax
  _DWORD *v9; // ecx
  bool i; // zf
  char v11; // cl
  HANDLE ProcessHeap; // eax
  Microsoft::WRL::Details *v13; // [esp+0h] [ebp-68h]
  int v14; // [esp+4h] [ebp-64h]
  unsigned int v15; // [esp+8h] [ebp-60h]
  DWORD v16; // [esp+Ch] [ebp-5Ch] BYREF
  HANDLE v17; // [esp+10h] [ebp-58h]
  LPCITEMIDLIST **v18; // [esp+14h] [ebp-54h]
  int v19; // [esp+18h] [ebp-50h]
  _DWORD *v20; // [esp+1Ch] [ebp-4Ch]
  unsigned int v21; // [esp+20h] [ebp-48h] BYREF
  _DWORD *v22; // [esp+24h] [ebp-44h] BYREF
  int v23; // [esp+28h] [ebp-40h]
  int v24; // [esp+2Ch] [ebp-3Ch]
  int v25; // [esp+30h] [ebp-38h]
  HANDLE v26; // [esp+34h] [ebp-34h]
  CSyncIntegrationManager *v27; // [esp+38h] [ebp-30h]
  _DWORD *v28; // [esp+3Ch] [ebp-2Ch]
  int v29; // [esp+40h] [ebp-28h]
  void *ppv; // [esp+44h] [ebp-24h] BYREF
  char IsLocked; // [esp+4Bh] [ebp-1Dh]
  void *v32; // [esp+4Ch] [ebp-1Ch] BYREF
  char v33; // [esp+52h] [ebp-16h]
  char v34; // [esp+53h] [ebp-15h]
  unsigned int v35[4]; // [esp+54h] [ebp-14h] BYREF

  v1 = this;
  v27 = this;
  do
  {
    v3 = 0;
    v26 = (HANDLE)*((_DWORD *)v1 + 25);
    v2 = v26;
    v16 = WaitForSingleObjectEx(v26, 0x1F4u, 0);
    v17 = v2;
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v16);
    if ( !IsLocked || (v18 = (LPCITEMIDLIST **)*((_DWORD *)v1 + 21), v3 = v18, *((_DWORD *)v1 + 21) = 0, !v3) || !v3[1] )
    {
      v33 = 0;
      goto LABEL_37;
    }
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v33 = 1;
    if ( (int)CSyncIntegrationManager::_GetProviderArray(&v22) < 0 )
      v4 = 0;
    else
      v4 = v23;
    if ( !v4 )
      goto LABEL_34;
    v5 = *v3;
    v6 = (int)&(*v3)[(_DWORD)v3[1]];
    v19 = v6;
    if ( v5 == (LPCITEMIDLIST *)v6 )
      goto LABEL_33;
    v7 = v27;
    do
    {
      if ( !*v5 )
        goto LABEL_31;
      ppv = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
      if ( SHCreateItemFromIDList(*v5, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
        goto LABEL_30;
      v32 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v32);
      v8 = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v32);
      v29 = v8;
      if ( v8 < 0 )
        goto LABEL_29;
      v9 = v22;
      v34 = 0;
      v20 = &v22[v23];
      for ( i = v22 == v20; ; i = v28 + 1 == v20 )
      {
        v28 = v9;
        if ( i )
        {
          v11 = v34;
          goto LABEL_26;
        }
        if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)*v9 + 12))(
               *(_DWORD *)(*(_DWORD *)*v9 + 12),
               *v9,
               v35) < 0 )
        {
          v8 = v29;
          goto LABEL_23;
        }
        v29 = (*(int (__thiscall **)(_DWORD, _DWORD, void *, void *))(*(_DWORD *)*v28 + 28))(
                *(_DWORD *)(*(_DWORD *)*v28 + 28),
                *v28,
                ppv,
                v32);
        if ( v29 >= 0 )
          break;
        v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v32 + 12))(
               *(_DWORD *)(*(_DWORD *)v32 + 12),
               v32,
               &v21);
        v29 = v8;
        if ( v8 < 0 )
          goto LABEL_29;
        if ( v21 )
        {
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v32);
          v8 = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v32);
          v29 = v8;
        }
        if ( v8 < 0 )
          goto LABEL_29;
LABEL_23:
        v9 = v28 + 1;
      }
      (*(void (__thiscall **)(_DWORD, int, unsigned int *, void *, _DWORD, void *))(*((_DWORD *)v7 + 1) + 16))(
        *(_DWORD *)(*((_DWORD *)v7 + 1) + 16),
        (int)v7 + 4,
        v35,
        ppv,
        0,
        v32);
      v8 = v29;
      v11 = 1;
LABEL_26:
      if ( v8 >= 0 && !v11 )
        (*(void (__thiscall **)(_DWORD, int, GUID *, void *, _DWORD, void *))(*((_DWORD *)v7 + 1) + 16))(
          *(_DWORD *)(*((_DWORD *)v7 + 1) + 16),
          (int)v7 + 4,
          &GUID_NULL,
          ppv,
          0,
          v32);
LABEL_29:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v32);
LABEL_30:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
      v6 = v19;
LABEL_31:
      ++v5;
    }
    while ( v5 != (LPCITEMIDLIST *)v6 );
    v3 = v18;
    v1 = v27;
LABEL_33:
    v2 = v26;
LABEL_34:
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v22);
LABEL_37:
    if ( v3 )
    {
      CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::RemoveAll(v3);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
    }
    if ( IsLocked )
    {
      if ( !ReleaseMutex(v2) )
      {
        GetLastError();
        Microsoft::WRL::Details::RaiseException(v13, v14, v15);
        __debugbreak();
      }
      v17 = 0;
    }
  }
  while ( v33 );
}

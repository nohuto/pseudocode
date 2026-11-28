/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@ABE_NPBU_GUID@@PAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x698D41B8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@ABE_NPBU_GUID@@PAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AAEJXZ @ 0x698D4523 (-_QueueBackgroundWork@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@PAPAUISyncStatusCacheEntry@@@Z @ 0x698D48C8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropert.c)
 *     ?GetUnaliasedIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU1@@Z @ 0x698D4A10 (-GetUnaliasedIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_Add@ABVCIdListPtr@SyncStatus@Shell@Windows@@@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QAEJABVCIdListPtr@SyncStatus@Shell@Windows@@PAI@Z @ 0x698F430C (--$_Add@ABVCIdListPtr@SyncStatus@Shell@Windows@@@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Wi.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 *     ?GetCacheTimeout@CSyncIntegrationManager@@ABE_KXZ @ 0x69CFB4A4 (-GetCacheTimeout@CSyncIntegrationManager@@ABE_KXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QAEJI@Z @ 0x69CFB61C (-RemoveAt@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     _McTemplateU0jq_EventWriteTransfer@16 @ 0x69CFB7D9 (_McTemplateU0jq_EventWriteTransfer@16.c)
 *     _McTemplateU0jz_EventWriteTransfer@16 @ 0x69CFB82D (_McTemplateU0jz_EventWriteTransfer@16.c)
 */

int __stdcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        bool a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int UnaliasedIDList; // ebx
  CSyncIntegrationManager *v6; // esi
  HANDLE v7; // edi
  char IsAnyProviderEnabled; // al
  CSyncIntegrationManager *v9; // esi
  int v10; // ecx
  _DWORD *v11; // eax
  LPITEMIDLIST v12; // edi
  int v13; // eax
  int v14; // ecx
  unsigned int v15; // eax
  struct ISyncStatusCacheEntry *v17; // esi
  int v18; // edi
  unsigned __int64 CacheTimeout; // rax
  void *v20; // edi
  const WCHAR *v21; // eax
  int v22; // [esp-4h] [ebp-5Ch]
  const struct _ITEMIDLIST_ABSOLUTE *v23; // [esp+0h] [ebp-58h]
  Microsoft::WRL::Details *v24; // [esp+0h] [ebp-58h]
  struct _ITEMIDLIST_ABSOLUTE **v25; // [esp+4h] [ebp-54h]
  int v26; // [esp+4h] [ebp-54h]
  unsigned int v27; // [esp+8h] [ebp-50h]
  HANDLE hMutex; // [esp+14h] [ebp-44h] BYREF
  void *ppv; // [esp+18h] [ebp-40h] BYREF
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-3Ch]
  struct ISyncStatusCacheEntry *v32; // [esp+20h] [ebp-38h] BYREF
  CSyncIntegrationManager *v33; // [esp+24h] [ebp-34h] BYREF
  int v34; // [esp+28h] [ebp-30h]
  int v35; // [esp+2Ch] [ebp-2Ch]
  struct tagPROPVARIANT *v36; // [esp+30h] [ebp-28h]
  struct _GUID v37; // [esp+34h] [ebp-24h] BYREF
  unsigned int v38[4]; // [esp+44h] [ebp-14h] BYREF

  v33 = this;
  v36 = a5;
  UnaliasedIDList = GetUnaliasedIDList(v23, v25);
  if ( UnaliasedIDList >= 0 )
  {
    v32 = 0;
    hMutex = HANDLE_FLAG_PROTECT_FROM_CLOSE;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v32);
    v6 = (CSyncIntegrationManager *)((char *)this - 4);
    ppv = (char *)this - 4;
    UnaliasedIDList = CSyncIntegrationManager::_GetValueAndStateFromCache(
                        (CSyncIntegrationManager *)((char *)this - 4),
                        (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                        a4,
                        v36,
                        (enum PSC_STATE *)&hMutex,
                        &v32);
    if ( UnaliasedIDList < 0 || !a3 )
      goto LABEL_25;
    if ( !hMutex )
    {
      v17 = v32;
      v18 = *(_DWORD *)v32;
      CacheTimeout = CSyncIntegrationManager::GetCacheTimeout((CSyncIntegrationManager *)ppv);
      if ( !(*(unsigned __int8 (__thiscall **)(_DWORD, struct ISyncStatusCacheEntry *, _DWORD, _DWORD))(v18 + 72))(
              *(_DWORD *)(v18 + 72),
              v17,
              CacheTimeout,
              HIDWORD(CacheTimeout)) )
        goto LABEL_25;
      v6 = (CSyncIntegrationManager *)ppv;
    }
    memset(&v37, 0, sizeof(v37));
    LOBYTE(v7) = 3;
    hMutex = HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT;
    if ( v32 )
    {
      v37 = *(struct _GUID *)(*(int (__thiscall **)(_DWORD, struct ISyncStatusCacheEntry *, unsigned int *))(*(_DWORD *)v32 + 60))(
                               *(_DWORD *)(*(_DWORD *)v32 + 60),
                               v32,
                               v38);
      IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                               (CSyncIntegrationManager *)ppv,
                               &v37,
                               (enum SYNCSTATUS_PROVIDER_STATE *)&hMutex);
      LOBYTE(v7) = (_BYTE)hMutex;
    }
    else
    {
      IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(v6, 0, 0);
    }
    if ( IsAnyProviderEnabled )
    {
      v9 = v33;
      UnaliasedIDList = -2147023436;
      hMutex = (HANDLE)*((_DWORD *)v33 + 24);
      v7 = hMutex;
      v33 = (CSyncIntegrationManager *)WaitForSingleObjectEx(hMutex, 0x1F4u, 0);
      v34 = (int)v7;
      if ( !(unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v33) )
        goto LABEL_25;
      if ( *((_DWORD *)v9 + 20)
        || ((v11 = operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow), v10 = v22, !v11)
          ? (v11 = 0)
          : (_DWORD *)(*v11 = 0, v11[1] = 0, v11[2] = 0, v11[3] = 0),
            (*((_DWORD *)v9 + 20) = v11) != 0) )
      {
        v12 = pidl ? ILClone(pidl) : 0;
        v33 = (CSyncIntegrationManager *)v12;
        if ( v12 )
        {
          v13 = CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::_Add<Windows::Shell::SyncStatus::CIdListPtr const &>(
                  &v33,
                  v10);
          v14 = *((_DWORD *)v9 + 20);
          UnaliasedIDList = v13;
          v15 = *((_DWORD *)v9 + 19);
          if ( !v15 )
            v15 = 128;
          if ( *(_DWORD *)(v14 + 4) > v15 )
            UnaliasedIDList = CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::RemoveAt(v14);
        }
        else
        {
          UnaliasedIDList = -2147024882;
        }
        CoTaskMemFree(v12);
        if ( UnaliasedIDList >= 0 )
        {
          UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)ppv);
          if ( UnaliasedIDList >= 0 && byte_69D46943 < 0 )
          {
            ppv = 0;
            Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
            if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
            {
              v20 = ppv;
              v33 = 0;
              v34 = 0;
              v35 = 0;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
              v34 = -1;
              v35 = -1;
              (*(void (__thiscall **)(_DWORD, void *, int, CSyncIntegrationManager **))(*(_DWORD *)v20 + 20))(
                *(_DWORD *)(*(_DWORD *)v20 + 20),
                v20,
                -2147123200,
                &v33);
              if ( byte_69D46943 < 0 )
              {
                v21 = (const WCHAR *)v33;
                if ( !v33 )
                  v21 = &pszSubIdList;
                McTemplateU0jz_EventWriteTransfer(&v37, v21);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v33);
            }
            Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
          }
        }
        v7 = hMutex;
      }
      else
      {
        UnaliasedIDList = -2147024882;
      }
      if ( ReleaseMutex(v7) )
        goto LABEL_25;
      GetLastError();
      Microsoft::WRL::Details::RaiseException(v24, v26, v27);
    }
    if ( byte_69D46943 < 0 )
      McTemplateU0jq_EventWriteTransfer(&v37, (char)v7);
LABEL_25:
    CoTaskMemFree((LPVOID)pidl);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v32);
  }
  return UnaliasedIDList;
}

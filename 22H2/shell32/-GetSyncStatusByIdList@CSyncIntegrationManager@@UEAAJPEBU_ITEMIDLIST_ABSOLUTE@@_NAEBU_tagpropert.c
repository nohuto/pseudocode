/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180015E30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800160CC (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180016AA4 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180016BE0 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180016F90 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x180017100 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800213C4 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006AC40 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180200A14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAJ_K@Z @ 0x18058CC14 (-RemoveAt@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18058CE60 (McTemplateU0jq_EventWriteTransfer.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x18058CECC (McTemplateU0jz_EventWriteTransfer.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int UnaliasedIDList; // edi
  ITEMIDLIST *v9; // r15
  unsigned int v10; // ebx
  bool IsAnyProviderEnabled; // al
  __int64 v12; // rcx
  void *v13; // r13
  DWORD v14; // eax
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  LPITEMIDLIST *v18; // rbx
  unsigned __int64 v19; // rax
  __int64 v21; // rdx
  void *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  const WCHAR *v25; // r9
  signed int LastError; // eax
  int v27; // edx
  unsigned int v28; // r8d
  char IsLocked; // [rsp+30h] [rbp-41h]
  void *ppv[2]; // [rsp+38h] [rbp-39h] BYREF
  struct ISyncStatusCacheEntry *v31; // [rsp+48h] [rbp-29h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-21h] BYREF
  const WCHAR *v33; // [rsp+58h] [rbp-19h] BYREF
  __int64 v34; // [rsp+60h] [rbp-11h]
  __int64 v35; // [rsp+68h] [rbp-9h]
  struct _GUID v36; // [rsp+70h] [rbp-1h] BYREF

  UnaliasedIDList = GetUnaliasedIDList(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( UnaliasedIDList >= 0 )
  {
    v31 = 0LL;
    LODWORD(ppv[0]) = 2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    v9 = 0LL;
    UnaliasedIDList = CSyncIntegrationManager::_GetValueAndStateFromCache(
                        (CSyncIntegrationManager *)((char *)this - 8),
                        (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                        a4,
                        a5,
                        (enum PSC_STATE *)ppv,
                        &v31);
    if ( UnaliasedIDList >= 0 && a3 )
    {
      if ( LODWORD(ppv[0]) )
        goto LABEL_5;
      v21 = *((_QWORD *)this + 15);
      if ( !v21 )
        v21 = 300000LL;
      if ( (*(unsigned __int8 (__fastcall **)(struct ISyncStatusCacheEntry *, __int64))(*(_QWORD *)v31 + 144LL))(
             v31,
             v21) )
      {
LABEL_5:
        v10 = 3;
        LODWORD(ppv[0]) = 3;
        v36 = 0LL;
        if ( v31 )
        {
          v36 = *(struct _GUID *)(*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, const WCHAR **))(*(_QWORD *)v31 + 120LL))(
                                   v31,
                                   &v33);
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   &v36,
                                   (enum SYNCSTATUS_PROVIDER_STATE *)ppv);
          v10 = (unsigned int)ppv[0];
        }
        else
        {
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   0LL,
                                   0LL);
        }
        if ( IsAnyProviderEnabled )
        {
          v13 = (void *)*((_QWORD *)this + 21);
          UnaliasedIDList = -2147023436;
          v14 = WaitForSingleObjectEx(v13, 0x1F4u, 0);
          ppv[1] = v13;
          LODWORD(ppv[0]) = v14;
          IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(ppv);
          if ( IsLocked )
          {
            if ( *((_QWORD *)this + 17)
              || ((v15 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow)) == 0LL
                ? (v15 = 0LL)
                : (_QWORD *)(*v15 = 0LL, v15[1] = 0LL, v15[2] = 0LL, v15[3] = 0LL),
                  (*((_QWORD *)this + 17) = v15) != 0LL) )
            {
              if ( pidl )
                v9 = ILClone(pidl);
              if ( v9 )
              {
                v16 = (_QWORD *)*((_QWORD *)this + 17);
                UnaliasedIDList = 0;
                v17 = v16[1];
                if ( v17 != v16[3]
                  || (UnaliasedIDList = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                          *((_QWORD *)this + 17),
                                          v17 + 1),
                      UnaliasedIDList >= 0) )
                {
                  v18 = (LPITEMIDLIST *)(*v16 + 8 * v16[1]++);
                  if ( v18 )
                  {
                    *v18 = 0LL;
                    *v18 = ILClone(v9);
                  }
                }
                v19 = *((_QWORD *)this + 16);
                if ( !v19 )
                  v19 = 128LL;
                if ( *(_QWORD *)(*((_QWORD *)this + 17) + 8LL) > v19 )
                  UnaliasedIDList = CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::RemoveAt();
              }
              else
              {
                UnaliasedIDList = -2147024882;
              }
              CoTaskMemFree(v9);
              if ( UnaliasedIDList >= 0 )
              {
                UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
                if ( UnaliasedIDList >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
                {
                  ppv[0] = 0LL;
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(ppv);
                  if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
                  {
                    v22 = ppv[0];
                    v33 = 0LL;
                    v34 = 0LL;
                    v35 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
                    v34 = -1LL;
                    v35 = -1LL;
                    (*(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)v22 + 40LL))(
                      v22,
                      2147844096LL,
                      &v33);
                    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
                    {
                      v25 = &pszStart;
                      if ( v33 )
                        v25 = v33;
                      McTemplateU0jz_EventWriteTransfer(v24, v23, &v36, v25);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v33);
                  }
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(ppv);
                }
              }
            }
            else
            {
              UnaliasedIDList = -2147024882;
            }
          }
          if ( IsLocked && !ReleaseMutex(v13) )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v27, v28);
            __debugbreak();
          }
        }
        else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0jq_EventWriteTransfer(v12, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v36, v10);
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  }
  return (unsigned int)UnaliasedIDList;
}

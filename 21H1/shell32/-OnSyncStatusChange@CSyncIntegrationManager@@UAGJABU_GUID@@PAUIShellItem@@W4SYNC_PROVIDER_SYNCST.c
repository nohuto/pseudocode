/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x698D4AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAUISyncStatusCacheEntry@@@Z @ 0x698D46D5 (-_GetCacheEntry@CSyncIntegrationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAUISyncStatusCacheEntry.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     _GetIdListForShellItem @ 0x698D4EDC (_GetIdListForShellItem.c)
 *     _AddEntryToArray @ 0x698D524A (_AddEntryToArray.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698F81C4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 *     _IPropertyStore_GetUInt32@12 @ 0x69CBA32C (_IPropertyStore_GetUInt32@12.c)
 *     _DoesChangeAffectItem @ 0x69CFB79C (_DoesChangeAffectItem.c)
 *     _McTemplateU0jzqqzzz_EventWriteTransfer@36 @ 0x69CFB8B3 (_McTemplateU0jzqqzzz_EventWriteTransfer@36.c)
 */

int __stdcall CSyncIntegrationManager::OnSyncStatusChange(_DWORD *a1, unsigned int a2, int *a3, char a4, void *a5)
{
  unsigned int v5; // ebx
  int result; // eax
  int CacheEntry; // eax
  struct ISyncStatusCacheEntry *v8; // esi
  int v9; // esi
  int v10; // esi
  PWSTR v11; // edx
  const WCHAR *v12; // ecx
  PWSTR v13; // eax
  unsigned int v14; // edi
  int v15; // edx
  int v16; // ecx
  _DWORD *v17; // esi
  _DWORD *v18; // ebx
  const ITEMIDLIST *v19; // eax
  _DWORD *v20; // edi
  _DWORD *v21; // ebx
  void *v22; // [esp+Eh] [ebp-6Ch]
  Microsoft::WRL::Details *v23; // [esp+1Ah] [ebp-60h]
  int v24; // [esp+1Eh] [ebp-5Ch]
  unsigned int v25; // [esp+22h] [ebp-58h]
  char IsLocked; // [esp+2Dh] [ebp-4Dh] BYREF
  LPVOID pv; // [esp+2Eh] [ebp-4Ch] BYREF
  struct ISyncStatusCacheEntry *v28; // [esp+32h] [ebp-48h] BYREF
  HANDLE hMutex[2]; // [esp+36h] [ebp-44h] BYREF
  DWORD v30; // [esp+3Eh] [ebp-3Ch] BYREF
  int v31; // [esp+42h] [ebp-38h]
  int v32; // [esp+46h] [ebp-34h]
  int v33; // [esp+4Ah] [ebp-30h]
  PWSTR v34; // [esp+4Eh] [ebp-2Ch] BYREF
  int v35; // [esp+52h] [ebp-28h]
  int v36; // [esp+56h] [ebp-24h]
  PROPVARIANT pvar; // [esp+5Ah] [ebp-20h] BYREF
  PWSTR ppszOut; // [esp+6Ah] [ebp-10h] BYREF
  int v39; // [esp+6Eh] [ebp-Ch]
  int v40; // [esp+72h] [ebp-8h]
  int v41; // [esp+76h] [ebp-4h]

  v5 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v30 = 0;
    v31 = 0;
    v32 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
    v9 = *a3;
    v31 = -1;
    v32 = -1;
    if ( (*(int (__thiscall **)(_DWORD, int *, int, DWORD *))(v9 + 20))(*(_DWORD *)(v9 + 20), a3, -2147123200, &v30) >= 0
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30),
          v10 = *a3,
          v31 = -1,
          v32 = -1,
          (*(int (__thiscall **)(_DWORD, int *, int, DWORD *))(v10 + 20))(*(_DWORD *)(v10 + 20), a3, -2147319808, &v30) >= 0) )
    {
      ppszOut = 0;
      v39 = 0;
      v40 = 0;
      memset(&pvar, 0, 12);
      v34 = 0;
      v35 = 0;
      v36 = 0;
      IPropertyStore_GetUInt32(a5, (unsigned int)PKEY_Sync_ItemState, (ULONG *)hMutex);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
      v39 = -1;
      v40 = -1;
      IPropertyStore_GetString(a5, (unsigned int)PKEY_Sync_ItemStatusText, &ppszOut);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
      *(_QWORD *)&pvar.decVal.Hi32 = -1LL;
      IPropertyStore_GetString(a5, (unsigned int)PKEY_Sync_ItemStatusDescription, (PWSTR *)&pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
      v35 = -1;
      v36 = -1;
      IPropertyStore_GetString(a5, (unsigned int)PKEY_Sync_ItemStatusAction, &v34);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v11 = v34;
        if ( !v34 )
          v11 = (PWSTR)&pszSubIdList;
        v12 = *(const WCHAR **)&pvar.vt;
        if ( !*(_DWORD *)&pvar.vt )
          v12 = &pszSubIdList;
        v13 = ppszOut;
        if ( !ppszOut )
          v13 = (PWSTR)&pszSubIdList;
        McTemplateU0jzqqzzz_EventWriteTransfer(a2, v30, a4, (char)hMutex[0], v13, v12, v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v34);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&ppszOut);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v30);
  }
  result = GetIdListForShellItem(a3, &pv, &IsLocked);
  v33 = result;
  if ( result >= 0 )
  {
    v28 = 0;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v28);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(a1 - 1),
                   (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                   &v28);
    v8 = v28;
    if ( !CacheEntry )
      (*(void (__thiscall **)(_DWORD, struct ISyncStatusCacheEntry *, unsigned int, void *))(*(_DWORD *)v28 + 48))(
        *(_DWORD *)(*(_DWORD *)v28 + 48),
        v28,
        a2,
        a5);
    if ( IsLocked && (a4 & 3) != 0 )
    {
      v14 = 0;
      ppszOut = 0;
      v22 = (void *)a1[24];
      v39 = 0;
      v40 = 0;
      v41 = 0;
      hMutex[0] = v22;
      v30 = WaitForSingleObjectEx(v22, 0x1F4u, 0);
      v31 = (int)hMutex[0];
      IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v30);
      if ( IsLocked )
      {
        v15 = a1[12];
        v16 = a1[13];
        if ( v15 != v15 + 4 * v16 )
        {
          v17 = (_DWORD *)a1[12];
          v18 = (_DWORD *)(v15 + 4 * v16);
          do
          {
            v19 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v17 + 76))(
                                        *(_DWORD *)(*(_DWORD *)*v17 + 76),
                                        *v17);
            if ( (unsigned __int8)DoesChangeAffectItem((LPCITEMIDLIST)pv, v19, a4) )
            {
              if ( (a4 & 4) != 0 )
                (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, void *))(*(_DWORD *)*v17 + 48))(
                  *(_DWORD *)(*(_DWORD *)*v17 + 48),
                  *v17,
                  a2,
                  a5);
              else
                AddEntryToArray(&ppszOut, v17);
            }
            ++v17;
          }
          while ( v17 != v18 );
          v8 = v28;
          v5 = 0;
        }
        pvar.vt = 0;
        if ( v8 )
        {
          if ( (*(int (__thiscall **)(_DWORD, struct ISyncStatusCacheEntry *, int *, PROPVARIANT *))(*(_DWORD *)v8 + 20))(
                 *(_DWORD *)(*(_DWORD *)v8 + 20),
                 v8,
                 PKEY_Sync_ItemState,
                 &pvar) >= 0
            && pvar.vt == 19
            && pvar.lVal == 3 )
          {
            v20 = (_DWORD *)a1[12];
            if ( v20 != &v20[a1[13]] )
            {
              v21 = &v20[a1[13]];
              do
              {
                if ( !(*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD, LPVOID))(*(_DWORD *)*v20 + 68))(
                        *(_DWORD *)(*(_DWORD *)*v20 + 68),
                        *v20,
                        pv)
                  && (*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD, LPVOID))(*(_DWORD *)*v20 + 80))(
                       *(_DWORD *)(*(_DWORD *)*v20 + 80),
                       *v20,
                       pv) )
                {
                  AddEntryToArray(&ppszOut, v20);
                }
                ++v20;
              }
              while ( v20 != v21 );
              v5 = 0;
            }
          }
        }
        PropVariantClear(&pvar);
        v14 = v39;
        if ( IsLocked && !ReleaseMutex(hMutex[0]) )
        {
          GetLastError();
          Microsoft::WRL::Details::RaiseException(v23, v24, v25);
        }
      }
      if ( v14 )
      {
        do
        {
          (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&ppszOut[2 * v5] + 52))(
            *(_DWORD *)(**(_DWORD **)&ppszOut[2 * v5] + 52),
            *(_DWORD *)&ppszOut[2 * v5]);
          ++v5;
        }
        while ( v5 < v14 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&ppszOut);
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v28);
    return v33;
  }
  return result;
}

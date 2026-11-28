/*
 * XREFs of ?_SerializeAsShellLink@@YGJPAUIShellItem@@PBG111@Z @ 0x103E0C24
 * Callers:
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     _RemoveHitHighlighting@8 @ 0x103DE6C4 (_RemoveHitHighlighting@8.c)
 *     ?_GetFilePath@@YGJPBGPAPAG@Z @ 0x103E0236 (-_GetFilePath@@YGJPBGPAPAG@Z.c)
 */

HRESULT __userpurge _SerializeAsShellLink@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7)
{
  HRESULT Instance; // edi
  int v10; // esi
  _WORD v12[4]; // [esp+10h] [ebp-34h] BYREF
  const unsigned __int16 *v13; // [esp+18h] [ebp-2Ch]
  LPCWSTR pszFile; // [esp+24h] [ebp-20h] BYREF
  int v15; // [esp+28h] [ebp-1Ch]
  int v16; // [esp+2Ch] [ebp-18h]
  int v17; // [esp+30h] [ebp-14h] BYREF
  IStream *ppstm; // [esp+34h] [ebp-10h] BYREF
  struct IPropertyStore *v19; // [esp+38h] [ebp-Ch] BYREF
  LPVOID ppv[2]; // [esp+3Ch] [ebp-8h] BYREF

  ppv[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(&CLSID_ShellLink, 0, 1u, &_GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, ppv);
  if ( Instance >= 0 )
  {
    if ( a2 )
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                   ppv[0],
                   a2);
    if ( Instance >= 0 )
    {
      v17 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      Instance = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv[0])(
                   **(_DWORD **)ppv[0],
                   ppv[0],
                   &_GUID_0000010b_0000_0000_c000_000000000046,
                   &v17);
      if ( Instance >= 0 )
      {
        pszFile = 0;
        v15 = 0;
        v16 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszFile);
        v15 = -1;
        v16 = -1;
        Instance = _GetFilePath(a1, (unsigned __int16 **)&pszFile);
        if ( Instance >= 0 )
        {
          Instance = (*(int (__thiscall **)(_DWORD, int, LPCWSTR, int))(*(_DWORD *)v17 + 24))(
                       *(_DWORD *)(*(_DWORD *)v17 + 24),
                       v17,
                       pszFile,
                       1);
          if ( Instance >= 0 )
          {
            ppstm = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
            Instance = SHCreateStreamOnFileEx(pszFile, 2u, 0, 0, 0, &ppstm);
            if ( Instance >= 0 )
            {
              v19 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
              Instance = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct IPropertyStore **))ppv[0])(
                           **(_DWORD **)ppv[0],
                           ppv[0],
                           &_GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f,
                           &v19);
              if ( Instance >= 0 )
                Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, DWORD *), struct IPropertyStore *, IStream *, int))v19->lpVtbl->GetCount)(
                             v19->lpVtbl->GetCount,
                             v19,
                             ppstm,
                             2);
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszFile);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      if ( Instance >= 0 )
      {
        pszFile = 0;
        v15 = 0;
        v16 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszFile);
        v15 = -1;
        v16 = -1;
        Instance = RemoveHitHighlighting((unsigned __int16 *)a3, (const unsigned __int16 **)&pszFile);
        if ( Instance >= 0 )
        {
          v19 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
          Instance = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct IPropertyStore **))ppv[0])(
                       **(_DWORD **)ppv[0],
                       ppv[0],
                       &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &v19);
          if ( Instance >= 0 )
          {
            CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v17, v19);
            v10 = v17;
            v13 = (const unsigned __int16 *)pszFile;
            v12[0] = 31;
            Instance = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, _WORD *))(*(_DWORD *)v17 + 24))(
                         *(_DWORD *)(*(_DWORD *)v17 + 24),
                         v17,
                         &PKEY_Title,
                         v12);
            if ( Instance >= 0 )
            {
              if ( a4 )
              {
                v13 = a4;
                v12[0] = 31;
                Instance = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v10 + 24))(
                             *(_DWORD *)(*(_DWORD *)v10 + 24),
                             v10,
                             PKEY_AppUserModel_ActivationContext,
                             v12);
              }
              if ( Instance >= 0 )
              {
                if ( a5 )
                {
                  v13 = a5;
                  v12[0] = 31;
                  Instance = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v10 + 24))(
                               *(_DWORD *)(*(_DWORD *)v10 + 24),
                               v10,
                               PKEY_ConnectedSearch_LocalWeights,
                               v12);
                }
                if ( Instance >= 0 )
                  Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v19->lpVtbl->Commit)(
                               v19->lpVtbl->Commit,
                               v19);
              }
            }
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v17);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszFile);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return Instance;
}

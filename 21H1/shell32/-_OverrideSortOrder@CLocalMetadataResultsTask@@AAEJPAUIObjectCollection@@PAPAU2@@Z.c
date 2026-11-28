/*
 * XREFs of ?_OverrideSortOrder@CLocalMetadataResultsTask@@AAEJPAUIObjectCollection@@PAPAU2@@Z @ 0x69CAD643
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z @ 0x69CAD312 (-_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall CLocalMetadataResultsTask::_OverrideSortOrder(
        CLocalMetadataResultsTask *this,
        struct IObjectCollection *a2,
        struct IObjectCollection **a3)
{
  int Instance; // edi
  unsigned int v4; // ecx
  unsigned int v5; // eax
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // esi
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, LPCWCH *); // edi
  int v9; // esi
  HRESULT (__stdcall *v10)(IObjectCollection *, UINT, const IID *const, void **); // esi
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  HRESULT (__stdcall *v14)(IObjectCollection *, UINT, const IID *const, void **); // esi
  LPARAM v16; // [esp-4h] [ebp-48h]
  void **v17; // [esp+4h] [ebp-40h]
  LPCWCH lpString1; // [esp+14h] [ebp-30h] BYREF
  int cchCount1; // [esp+18h] [ebp-2Ch]
  int v20; // [esp+1Ch] [ebp-28h]
  unsigned int v21; // [esp+20h] [ebp-24h] BYREF
  unsigned int v22; // [esp+24h] [ebp-20h]
  unsigned int v23; // [esp+28h] [ebp-1Ch]
  LPCWCH lpString2; // [esp+2Ch] [ebp-18h] BYREF
  unsigned int v25; // [esp+30h] [ebp-14h] BYREF
  void *v26[3]; // [esp+34h] [ebp-10h] BYREF
  int v27; // [esp+40h] [ebp-4h]

  v23 = (unsigned int)this;
  *a3 = 0;
  Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
               a2->lpVtbl->GetCount,
               a2,
               &v21);
  v4 = -1;
  v25 = 0;
  v22 = -1;
  v5 = 0;
  if ( Instance >= 0 )
  {
    do
    {
      if ( v5 >= v21 || v4 != -1 )
        break;
      v26[0] = 0;
      v27 = 0;
      GetAt = a2->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
      Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, unsigned int, GUID *, void **))GetAt)(
                   GetAt,
                   a2,
                   v25,
                   &_GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                   v26);
      if ( Instance >= 0 )
      {
        lpString1 = 0;
        cchCount1 = 0;
        v20 = 0;
        LOBYTE(v27) = 1;
        v7 = v26[0];
        v8 = *(int (__thiscall **)(_DWORD, void *, LPCWCH *))(*(_DWORD *)v26[0] + 12);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
        cchCount1 = -1;
        v20 = -1;
        Instance = v8(v8, v7, &lpString1);
        if ( Instance >= 0 )
        {
          lpString2 = **(LPCWCH **)(v23 + 44);
          v9 = wcslen(lpString2);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString1);
          LODWORD(v16) = 0;
          if ( CompareStringEx(*(LPCWSTR *)(v23 + 64), 0x20010u, lpString1, cchCount1, lpString2, v9, 0, 0, v16) == 2 )
            v22 = v25;
        }
        LOBYTE(v27) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
      }
      v27 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
      v4 = v22;
      v5 = ++v25;
    }
    while ( Instance >= 0 );
    if ( Instance >= 0 )
    {
      if ( v4 == -1 )
      {
        *a3 = a2;
        ((void (__thiscall *)(ULONG (__stdcall *)(IObjectCollection *), struct IObjectCollection *))a2->lpVtbl->AddRef)(
          a2->lpVtbl->AddRef,
          a2);
      }
      else
      {
        v26[0] = 0;
        v27 = 3;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v26);
        Instance = CEnumerableObjectCollection::CreateInstance(v26, (const struct _GUID *)HIDWORD(v16), v17);
        if ( Instance >= 0 )
        {
          lpString2 = 0;
          LOBYTE(v27) = 4;
          v10 = a2->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&lpString2);
          Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, unsigned int, GUID *, LPCWCH *))v10)(
                       v10,
                       a2,
                       v22,
                       &_GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                       &lpString2);
          if ( Instance >= 0 )
          {
            v11 = (*(int (__thiscall **)(_DWORD, void *, LPCWCH))(*(_DWORD *)v26[0] + 20))(
                    *(_DWORD *)(*(_DWORD *)v26[0] + 20),
                    v26[0],
                    lpString2);
            v12 = v21;
            Instance = v11;
            v13 = 0;
            v23 = 0;
            if ( v21 )
            {
              while ( Instance >= 0 )
              {
                if ( v13 != v22 )
                {
                  v25 = 0;
                  LOBYTE(v27) = 5;
                  v14 = a2->lpVtbl->GetAt;
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
                  Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, unsigned int, GUID *, unsigned int *))v14)(
                               v14,
                               a2,
                               v23,
                               &_GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                               &v25);
                  if ( Instance >= 0 )
                    Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v26[0] + 20))(
                                 *(_DWORD *)(*(_DWORD *)v26[0] + 20),
                                 v26[0],
                                 v25);
                  LOBYTE(v27) = 4;
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
                  v12 = v21;
                  v13 = v23;
                }
                v23 = ++v13;
                if ( v13 >= v12 )
                  goto LABEL_21;
              }
            }
            else
            {
LABEL_21:
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)v26);
                Instance = 0;
                *a3 = (struct IObjectCollection *)v26[0];
              }
            }
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&lpString2);
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v26);
      }
    }
  }
  return Instance;
}

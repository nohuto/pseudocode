/*
 * XREFs of ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA5FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69BA6475 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@.c)
 */

HRESULT __stdcall CAppSuggestedLocationsFolder::GetUIObjectOf(
        CAppSuggestedLocationsFolder *this,
        IUnknown *a2,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        const struct _GUID *riid,
        unsigned int *a6,
        void **a7)
{
  HRESULT FolderForItem; // edi
  CAppSuggestedLocationsFolder *v8; // ecx
  GUID *v9; // eax
  CAppSuggestedLocationsFolder *v10; // ecx
  const struct _GUID *v12; // [esp+0h] [ebp-28h]
  const struct _GUID *v13; // [esp+0h] [ebp-28h]
  const struct _GUID *v14; // [esp+0h] [ebp-28h]
  const struct _GUID *v15; // [esp+0h] [ebp-28h]
  const struct _GUID *v16; // [esp+0h] [ebp-28h]
  const struct _GUID *v17; // [esp+4h] [ebp-24h]
  const struct _GUID *v18; // [esp+4h] [ebp-24h]
  const struct _GUID *v19; // [esp+4h] [ebp-24h]
  const struct _GUID *v20; // [esp+4h] [ebp-24h]
  const struct _GUID *v21; // [esp+4h] [ebp-24h]
  LPCITEMIDLIST pidl2; // [esp+10h] [ebp-18h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-14h] BYREF
  struct _ITEMID_CHILD *v24; // [esp+18h] [ebp-10h] BYREF
  struct _ITEMID_CHILD *v25; // [esp+1Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+20h] [ebp-8h] BYREF

  pv = this;
  punk = a2;
  pidl2 = (LPCITEMIDLIST)a6;
  FolderForItem = -2147467263;
  if ( IsEqualGUID(v12, v17) )
    return SHCreateDataObject(*((LPCITEMIDLIST *)pv + 8), cidl, apidl, 0, riid, a7);
  if ( cidl == 1 )
  {
    if ( IsEqualGUID(v13, v18) )
    {
      FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                        v8,
                        (const struct _ITEMID_CHILD *)*apidl,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)&punk,
                        (struct _ITEMID_CHILD **)&pidl2);
      if ( FolderForItem >= 0 )
      {
        v25 = (struct _ITEMID_CHILD *)0x20000000;
        FolderForItem = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, LPCITEMIDLIST *, struct _ITEMID_CHILD **))punk->__vftable[3].QueryInterface)(
                          punk->__vftable[3].QueryInterface,
                          punk,
                          1,
                          &pidl2,
                          &v25);
        if ( FolderForItem >= 0 )
        {
          FolderForItem = SHFullIDListFromFolderAndRelativeItem(punk, pidl2, (LPITEMIDLIST *)&pv);
          if ( FolderForItem >= 0 )
          {
            v9 = &CLSID_FolderShortcut;
            if ( ((unsigned int)v25 & 0x20000000) == 0 )
              v9 = &CLSID_ShellLink;
            FolderForItem = SHCoCreateInstance(0, v9, 0, &_GUID_000214f9_0000_0000_c000_000000000046, (void **)&v24);
            if ( FolderForItem >= 0 )
            {
              FolderForItem = (*(int (__thiscall **)(_DWORD, struct _ITEMID_CHILD *, LPVOID))(*(_DWORD *)v24 + 20))(
                                *(_DWORD *)(*(_DWORD *)v24 + 20),
                                v24,
                                pv);
              if ( FolderForItem >= 0 )
                FolderForItem = (**(int (__thiscall ***)(_DWORD, struct _ITEMID_CHILD *, const struct _GUID *, void **))v24)(
                                  **(_DWORD **)v24,
                                  v24,
                                  riid,
                                  a7);
              (*(void (__thiscall **)(_DWORD, struct _ITEMID_CHILD *))(*(_DWORD *)v24 + 8))(
                *(_DWORD *)(*(_DWORD *)v24 + 8),
                v24);
            }
            CoTaskMemFree(pv);
          }
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        CoTaskMemFree((LPVOID)pidl2);
      }
    }
    else if ( IsEqualGUID(v14, v19) || IsEqualGUID(v15, v20) || IsEqualGUID(v16, v21) )
    {
      FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                        v10,
                        (const struct _ITEMID_CHILD *)*apidl,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)&v25,
                        &v24);
      if ( FolderForItem >= 0 )
      {
        FolderForItem = (*(int (__thiscall **)(_DWORD, struct _ITEMID_CHILD *, IUnknown *, int, struct _ITEMID_CHILD **, GUID *, LPCITEMIDLIST, LPVOID *))(*(_DWORD *)v25 + 40))(
                          *(_DWORD *)(*(_DWORD *)v25 + 40),
                          v25,
                          punk,
                          1,
                          &v24,
                          &_GUID_000214e4_0000_0000_c000_000000000046,
                          pidl2,
                          &pv);
        if ( FolderForItem >= 0 )
        {
          FolderForItem = (**(int (__thiscall ***)(_DWORD, LPVOID, const struct _GUID *, void **))pv)(
                            **(_DWORD **)pv,
                            pv,
                            riid,
                            a7);
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
        }
        (*(void (__thiscall **)(_DWORD, struct _ITEMID_CHILD *))(*(_DWORD *)v25 + 8))(
          *(_DWORD *)(*(_DWORD *)v25 + 8),
          v25);
        CoTaskMemFree(v24);
      }
    }
    else
    {
      FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                        v10,
                        (const struct _ITEMID_CHILD *)*apidl,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        &pv,
                        &v25);
      if ( FolderForItem >= 0 )
      {
        FolderForItem = (*(int (__thiscall **)(_DWORD, LPVOID, IUnknown *, int, struct _ITEMID_CHILD **, const struct _GUID *, LPCITEMIDLIST, void **))(*(_DWORD *)pv + 40))(
                          *(_DWORD *)(*(_DWORD *)pv + 40),
                          pv,
                          punk,
                          1,
                          &v25,
                          riid,
                          pidl2,
                          a7);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
        CoTaskMemFree(v25);
      }
    }
  }
  return FolderForItem;
}

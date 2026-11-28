/*
 * XREFs of ?_GetFolderOverlayInfo@CMyDocsFolder@@AAEJPAHH@Z @ 0x69B5457B
 * Callers:
 *     ?GetOverlayIconIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B54120 (-GetOverlayIconIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 *     ?GetOverlayIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B541A0 (-GetOverlayIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CMyDocsFolder::_GetFolderOverlayInfo(CMyDocsFolder *this, int *a2, int a3)
{
  HRESULT v3; // edi
  int v4; // eax
  int v5; // eax
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-14h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  void *v10; // [esp+18h] [ebp-8h] BYREF

  if ( !a2 )
    return -2147024809;
  v3 = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x1000u, 0, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = SHBindToFolderIDListParentEx(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v3 >= 0 )
    {
      v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
             &v10);
      if ( v3 >= 0 )
      {
        v4 = *(_DWORD *)v10;
        if ( a3 )
          v5 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, int *))(v4 + 16))(
                 *(_DWORD *)(v4 + 16),
                 v10,
                 ppidlLast,
                 a2);
        else
          v5 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, int *))(v4 + 12))(
                 *(_DWORD *)(v4 + 12),
                 v10,
                 ppidlLast,
                 a2);
        v3 = v5;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return v3;
}

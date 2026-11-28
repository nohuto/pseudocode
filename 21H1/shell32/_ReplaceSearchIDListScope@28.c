/*
 * XREFs of _ReplaceSearchIDListScope@28 @ 0x69A661EC
 * Callers:
 *     ?_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z @ 0x69A485B9 (-_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UAGJPAUIUnknown@@@Z @ 0x69A8B4D0 (-OnInvoke@CTryHarderItemCustom@@UAGJPAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UAGJPAUIUnknown@@@Z @ 0x69A8B660 (-OnInvoke@CTryHarderItemFolderID@@UAGJPAUIUnknown@@@Z.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A8CAF0 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ @ 0x69B43A3C (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A5626B (-SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z @ 0x69A5CAAE (-CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z.c)
 */

HRESULT __fastcall ReplaceSearchIDListScope(
        unsigned __int16 *a1,
        int a2,
        int a3,
        const WCHAR *psz,
        void *a5,
        int *a6,
        const struct _ITEMIDLIST_ABSOLUTE *a7)
{
  HRESULT v8; // edi
  int v9; // eax
  int v10; // eax
  size_t v12; // [esp-4h] [ebp-A4h]
  const struct _GUID *v13; // [esp+0h] [ebp-A0h]
  const struct _ITEMIDLIST_ABSOLUTE *v14; // [esp+0h] [ebp-A0h]
  void **v15; // [esp+4h] [ebp-9Ch]
  struct _ITEMIDLIST_ABSOLUTE **v16; // [esp+4h] [ebp-9Ch]
  unsigned int v18; // [esp+14h] [ebp-8Ch] BYREF
  LPWSTR ppwsz; // [esp+18h] [ebp-88h] BYREF
  GUID v20; // [esp+1Ch] [ebp-84h]
  int v21; // [esp+2Ch] [ebp-74h]
  int v22; // [esp+38h] [ebp-68h]
  int v23; // [esp+3Ch] [ebp-64h]
  void *v24; // [esp+74h] [ebp-2Ch] BYREF
  void *v25; // [esp+78h] [ebp-28h] BYREF
  int v26[5]; // [esp+7Ch] [ebp-24h] BYREF
  LPVOID pv; // [esp+90h] [ebp-10h] BYREF
  LPVOID ppv; // [esp+94h] [ebp-Ch] BYREF
  void *v29; // [esp+98h] [ebp-8h] BYREF

  v29 = a5;
  LODWORD(v12) = 124;
  *(_DWORD *)a7 = 0;
  memset(&v18, 0, v12);
  v21 = a2;
  v8 = SHStrDupW(psz, &ppwsz);
  if ( v8 >= 0 )
  {
    v22 = -1;
    v23 = -1;
    if ( v29 )
    {
      v9 = *(_DWORD *)v29;
      v25 = v29;
      (*(void (__thiscall **)(_DWORD, void *))(v9 + 4))(*(_DWORD *)(v9 + 4), v29);
    }
    if ( a6 )
    {
      v10 = *a6;
      v26[0] = (int)a6;
      (*(void (__thiscall **)(_DWORD, int *))(v10 + 4))(*(_DWORD *)(v10 + 4), a6);
    }
    v20 = FOLDERTYPEID_GenericSearchResults;
    v8 = SHCreateSingleKindList((int)(&FOLDERTYPEID_GenericSearchResults + 1), (const unsigned __int16 *)&v24, v13, v15);
    if ( v8 >= 0 )
    {
      v8 = CoCreateInstance(&CLSID_SearchIDListFactory, 0, 1u, &_GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &ppv);
      if ( v8 >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *, GUID *, void **))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               &v18,
               &_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
               &v29);
        if ( v8 >= 0 )
        {
          v8 = (*(int (__thiscall **)(_DWORD, LPVOID, void *, _DWORD, LPVOID *))(*(_DWORD *)ppv + 20))(
                 *(_DWORD *)(*(_DWORD *)ppv + 20),
                 ppv,
                 v29,
                 0,
                 &pv);
          if ( v8 >= 0 )
          {
            v8 = CloneChildFilters((IUnknown *)pv, a1, a7, v14, v16);
            CoTaskMemFree(pv);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
    }
    CoTaskMemFree(ppwsz);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v25);
    SafeRelease<IFolderFilter>(v26);
  }
  return v8;
}

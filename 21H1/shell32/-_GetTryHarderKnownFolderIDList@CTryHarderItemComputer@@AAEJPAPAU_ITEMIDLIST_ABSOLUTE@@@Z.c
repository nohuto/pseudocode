/*
 * XREFs of ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A8CAF0
 * Callers:
 *     ?OnInvoke@CTryHarderItemComputer@@UAGJPAUIUnknown@@@Z @ 0x69A8B430 (-OnInvoke@CTryHarderItemComputer@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ReplaceSearchIDListScope@28 @ 0x69A661EC (_ReplaceSearchIDListScope@28.c)
 *     _GetNameAndScopeFromFolderWithSearchRoot@28 @ 0x69A8D18B (_GetNameAndScopeFromFolderWithSearchRoot@28.c)
 */

HRESULT __thiscall CTryHarderItemComputer::_GetTryHarderKnownFolderIDList(
        CTryHarderItemComputer *this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  HRESULT NameAndScopeFromFolderWithSearchRoot; // edi
  int v4; // ecx
  int v5; // ecx
  LPVOID pv; // [esp+10h] [ebp-1Ch] BYREF
  void *ppv; // [esp+14h] [ebp-18h] BYREF
  LPVOID v9; // [esp+18h] [ebp-14h] BYREF
  void *v10; // [esp+1Ch] [ebp-10h] BYREF
  int *v11; // [esp+20h] [ebp-Ch] BYREF
  void *v12; // [esp+24h] [ebp-8h] BYREF

  *a2 = 0;
  NameAndScopeFromFolderWithSearchRoot = SHGetKnownFolderItem(
                                           (const KNOWNFOLDERID *const)((char *)this + 40),
                                           KF_FLAG_DONT_VERIFY,
                                           0,
                                           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                           &ppv);
  if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
  {
    NameAndScopeFromFolderWithSearchRoot = CoCreateInstance(
                                             &CLSID_ScopeFactory,
                                             0,
                                             1u,
                                             &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                                             &v9);
    if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
    {
      NameAndScopeFromFolderWithSearchRoot = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
                                               *(_DWORD *)(*(_DWORD *)ppv + 12),
                                               ppv,
                                               0,
                                               &BHID_SFViewObject,
                                               &_GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                                               &v10);
      if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
      {
        NameAndScopeFromFolderWithSearchRoot = GetNameAndScopeFromFolderWithSearchRoot(v9, v10, v4, v4, &pv, &v12, &v11);
        if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
        {
          NameAndScopeFromFolderWithSearchRoot = ReplaceSearchIDListScope(
                                                   *((unsigned __int16 **)this + 5),
                                                   0,
                                                   v5,
                                                   (const WCHAR *)pv,
                                                   v12,
                                                   v11,
                                                   (const struct _ITEMIDLIST_ABSOLUTE *)a2);
          SafeRelease<IBrowserProgressSessionProvider>((int *)&v12);
          SafeRelease<IFolderFilter>((int *)&v11);
          CoTaskMemFree(pv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return NameAndScopeFromFolderWithSearchRoot;
}

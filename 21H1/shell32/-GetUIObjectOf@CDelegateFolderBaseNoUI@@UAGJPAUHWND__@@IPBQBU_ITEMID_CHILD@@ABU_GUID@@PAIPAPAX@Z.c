/*
 * XREFs of ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69CBAB00
 * Callers:
 *     ?GetUIObjectOf@CDelegateFolderBase@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69CBC9D0 (-GetUIObjectOf@CDelegateFolderBase@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateDefaultExtractIcon@8 @ 0x69955A60 (_SHCreateDefaultExtractIcon@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69CBAA47 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBU_ITEMIDLIST.c)
 */

HRESULT __stdcall CDelegateFolderBaseNoUI::GetUIObjectOf(
        CDelegateFolderBaseNoUI *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  HRESULT PropertyStorageFromIDList; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-30h]
  const struct _GUID *v10; // [esp+0h] [ebp-30h]
  const struct _GUID *v11; // [esp+4h] [ebp-2Ch]
  const struct _GUID *v12; // [esp+4h] [ebp-2Ch]
  void *v13; // [esp+10h] [ebp-20h] BYREF
  HKEY hKey; // [esp+14h] [ebp-1Ch] BYREF
  void *ppv; // [esp+18h] [ebp-18h] BYREF
  unsigned int v16[4]; // [esp+1Ch] [ebp-14h] BYREF

  hKey = (HKEY)this;
  *a7 = 0;
  if ( a3 != 1 || !IsEqualGUID(v9, v11) && !IsEqualGUID(v10, v12) )
    return -2147467262;
  PropertyStorageFromIDList = CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorageFromIDList(
                                (int)&_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                                *(unsigned __int16 **)a4,
                                (int)a4,
                                &v13);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, HKEY, unsigned int *, void *))(*((_DWORD *)hKey - 1) + 24))(
                                  *(_DWORD *)(*((_DWORD *)hKey - 1) + 24),
                                  hKey - 1,
                                  v16,
                                  v13);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = SHRegGetCLSIDKey(v16, 0, 0, 0, 131097, &hKey);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = SHCreateDefaultExtractIcon(&_GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &ppv);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv + 12))(
                                        *(_DWORD *)(*(_DWORD *)ppv + 12),
                                        ppv,
                                        2);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, HKEY))(*(_DWORD *)ppv + 16))(
                                          *(_DWORD *)(*(_DWORD *)ppv + 16),
                                          ppv,
                                          hKey);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)ppv + 20))(
                                            *(_DWORD *)(*(_DWORD *)ppv + 20),
                                            ppv,
                                            0,
                                            3);
              if ( PropertyStorageFromIDList >= 0 )
              {
                PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)ppv + 24))(
                                              *(_DWORD *)(*(_DWORD *)ppv + 24),
                                              ppv,
                                              0,
                                              4);
                if ( PropertyStorageFromIDList >= 0 )
                  PropertyStorageFromIDList = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))ppv)(
                                                **(_DWORD **)ppv,
                                                ppv,
                                                a5,
                                                a7);
              }
            }
          }
        }
        SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
        RegCloseKey(hKey);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return PropertyStorageFromIDList;
}

/*
 * XREFs of ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARIANT@@PAIH@Z @ 0x69BA663C
 * Callers:
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AAEJPAUIEnumUnknown@@PAI@Z @ 0x698F0C6C (-_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AAEJPAUIEnumUnknown@@PAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARIANT@@IPAPAU_ITEMID_CHILD@@@Z @ 0x69BA6378 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARI.c)
 *     ?_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AAEHPAUIShellItem@@@Z @ 0x69BA6712 (-_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AAEHPAUIShellItem@@@Z.c)
 */

HRESULT __thiscall CAppSuggestedLocationsFolderEnum::_InsertItemIntoDSA(
        CAppSuggestedLocationsFolder **this,
        const struct _ITEMIDLIST_ABSOLUTE *pidl,
        const struct tagPROPVARIANT *a3,
        unsigned int *a4,
        int i)
{
  HRESULT AppPlaceIDList; // ebx
  int IsItemInDSA; // eax
  void *v8; // edi
  void *pitem; // [esp+10h] [ebp-10h] BYREF
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  AppPlaceIDList = CAppSuggestedLocationsFolder::_CreateAppPlaceIDList(
                     this[8],
                     pidl,
                     a3,
                     *a4,
                     (struct _ITEMID_CHILD **)&pv);
  if ( AppPlaceIDList >= 0 )
  {
    AppPlaceIDList = SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( AppPlaceIDList < 0 )
    {
      v8 = pv;
    }
    else
    {
      IsItemInDSA = CAppSuggestedLocationsFolderEnum::_IsItemInDSA(
                      (CAppSuggestedLocationsFolderEnum *)this,
                      (struct IShellItem *)ppv);
      v8 = pv;
      if ( !IsItemInDSA )
      {
        pv = ppv;
        pitem = v8;
        if ( g_pfn_DSA_InsertItem(this[4], i, &pitem) == -1 )
        {
          AppPlaceIDList = -2147024882;
        }
        else
        {
          ++*a4;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 4))(*(_DWORD *)(*(_DWORD *)ppv + 4), ppv);
          AppPlaceIDList = 0;
          v8 = 0;
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(v8);
  }
  return AppPlaceIDList;
}

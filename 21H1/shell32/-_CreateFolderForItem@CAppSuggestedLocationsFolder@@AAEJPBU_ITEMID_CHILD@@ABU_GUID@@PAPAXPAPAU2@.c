/*
 * XREFs of ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69BA6475
 * Callers:
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698EEE60 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?BindToObject@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BA5AB0 (-BindToObject@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@.c)
 *     ?GetAttributesOf@CAppSuggestedLocationsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BA5C70 (-GetAttributesOf@CAppSuggestedLocationsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDetailsEx@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BA5D70 (-GetDetailsEx@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARI.c)
 *     ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA5FD0 (-GetUIObjectOf@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PropVariantToIDList@8 @ 0x698C4D89 (_PropVariantToIDList@8.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BA5E6E (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_ta.c)
 */

HRESULT __thiscall CAppSuggestedLocationsFolder::_CreateFolderForItem(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _GUID *a3,
        void **ppv,
        struct _ITEMID_CHILD **a5)
{
  HRESULT PropertyFromIDList; // edi
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-20h] BYREF
  IID *riid; // [esp+10h] [ebp-1Ch]
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-18h] BYREF
  PROPVARIANT pvar; // [esp+18h] [ebp-14h] BYREF

  riid = a3;
  *ppv = 0;
  *a5 = 0;
  pidl = 0;
  memset(&pvar, 0, sizeof(pvar));
  PropertyFromIDList = CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
                         (int)a2,
                         &PKEY_Link_TargetParsingPath,
                         &pvar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToIDList(&pvar.vt, (LPITEMIDLIST *)&pidl);
    PropVariantClear(&pvar);
    if ( PropertyFromIDList >= 0 )
    {
      PropertyFromIDList = SHBindToFolderIDListParentEx(0, pidl, 0, riid, ppv, &ppidlLast);
      if ( PropertyFromIDList >= 0 )
      {
        PropertyFromIDList = SHILCloneFirst(&ppidlLast->mkid.cb, (int *)a5);
        if ( PropertyFromIDList < 0 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*ppv + 8))(*(_DWORD *)(*(_DWORD *)*ppv + 8), *ppv);
          *ppv = 0;
        }
      }
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return PropertyFromIDList;
}

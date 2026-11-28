/*
 * XREFs of ?GetDetailsEx@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BA5D70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BA5E6E (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_ta.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69BA6475 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@.c)
 */

HRESULT __stdcall CAppSuggestedLocationsFolder::GetDetailsEx(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *pVar)
{
  CAppSuggestedLocationsFolder *v4; // ecx
  HRESULT v5; // edi
  LPVOID pv; // [esp+10h] [ebp-1Ch] BYREF
  void *v8; // [esp+14h] [ebp-18h] BYREF
  PROPVARIANT pPropVar; // [esp+18h] [ebp-14h] BYREF

  *(_QWORD *)&pVar->vt = 0LL;
  pVar->llVal = 0LL;
  memset(&pPropVar, 0, sizeof(pPropVar));
  if ( CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(&pPropVar) >= 0 && pPropVar.vt )
  {
    v5 = PropVariantToVariant(&pPropVar, pVar);
    PropVariantClear(&pPropVar);
  }
  else
  {
    v5 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
           v4,
           a2,
           &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v8,
           (struct _ITEMID_CHILD **)&pv);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, const struct _tagpropertykey *, struct tagVARIANT *))(*(_DWORD *)v8 + 68))(
             *(_DWORD *)(*(_DWORD *)v8 + 68),
             v8,
             pv,
             a3,
             pVar);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      CoTaskMemFree(pv);
    }
  }
  return v5;
}

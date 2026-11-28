/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BA5E6E
 * Callers:
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698EEE60 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BA5B90 (-CompareIDs@CAppSuggestedLocationsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetDetailsEx@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BA5D70 (-GetDetailsEx@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARI.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69BA6475 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69BA5EBF (-GetPropertyStorage@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_IT.c)
 */

HRESULT __fastcall CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
        int a1,
        const PROPERTYKEY *a2,
        PROPVARIANT *ppropvar)
{
  HRESULT v3; // esi
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // eax
  DWORD cb; // [esp+Ch] [ebp-8h]

  v3 = -2147024809;
  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<NSITEM,602722783>::GetPropertyStorage();
  if ( PropertyStorage )
  {
    v3 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, a2, ppropvar);
    if ( v3 >= 0 && !ppropvar->vt )
      return -2147023288;
  }
  return v3;
}

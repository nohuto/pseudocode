/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69AA82CC
 * Callers:
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69AA8220 (-GetDisplayNameOf@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AA831D (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIS_ea_69AA831D.c)
 *     ?_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69AAA014 (-_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69AA837F (-GetPropertyStorage@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGPBUtagSERIALIZEDPROPSTORAGE@@.c)
 */

HRESULT __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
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
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorage();
  if ( PropertyStorage )
  {
    v3 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, a2, ppropvar);
    if ( v3 >= 0 && !ppropvar->vt )
      return -2147023288;
  }
  return v3;
}

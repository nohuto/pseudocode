/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B69190
 * Callers:
 *     ?_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B6A663 (-_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagP.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B69230 (-GetPropertyStorage@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_I.c)
 */

HRESULT __fastcall CItemIDFactory<ITEM_ID,427229478>::GetPropertyFromIDList(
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
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<ITEM_ID,427229478>::GetPropertyStorage();
  if ( PropertyStorage )
  {
    v3 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, a2, ppropvar);
    if ( v3 >= 0 && !ppropvar->vt )
      return -2147023288;
  }
  return v3;
}

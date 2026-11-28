/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@PBGPAUtagPROPVARIANT@@@Z @ 0x69B691E1
 * Callers:
 *     ?_GetEnumMode@COtherUsersFolder@@AAE?AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B6A4C4 (-_GetEnumMode@COtherUsersFolder@@AAE-AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B69230 (-GetPropertyStorage@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_I.c)
 */

HRESULT __stdcall CItemIDFactory<ITEM_ID,427229478>::GetPropertyFromIDList(PROPVARIANT *ppropvar)
{
  HRESULT v1; // esi
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // eax
  DWORD cb; // [esp+Ch] [ebp-4h]

  v1 = -2147024809;
  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<ITEM_ID,427229478>::GetPropertyStorage();
  if ( PropertyStorage )
  {
    v1 = PSGetNamedPropertyFromPropertyStorage(PropertyStorage, cb, L"EnumMode", ppropvar);
    if ( v1 >= 0 && !ppropvar->vt )
      return -2147023288;
  }
  return v1;
}

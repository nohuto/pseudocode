/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B833F7
 * Callers:
 *     ?GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B831F0 (-GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B83448 (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_REL_ea_69B83448.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B834AA (-GetPropertyStorage@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_I.c)
 */

HRESULT __fastcall CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(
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
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<TASKIDL,587303731>::GetPropertyStorage();
  if ( PropertyStorage )
  {
    v3 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, a2, ppropvar);
    if ( v3 >= 0 && !ppropvar->vt )
      return -2147023288;
  }
  return v3;
}

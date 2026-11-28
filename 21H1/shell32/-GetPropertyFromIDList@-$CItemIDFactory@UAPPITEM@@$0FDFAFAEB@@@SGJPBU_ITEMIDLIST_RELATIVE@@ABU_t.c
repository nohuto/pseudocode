/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C38E57
 * Callers:
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C38EA6 (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69C38F41 (-GetPropertyStorage@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_I.c)
 */

HRESULT __stdcall CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(PROPVARIANT *ppropvar)
{
  HRESULT v1; // esi
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // eax
  DWORD cb; // [esp+Ch] [ebp-4h]

  v1 = -2147024809;
  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<APPITEM,1397772353>::GetPropertyStorage();
  if ( PropertyStorage )
  {
    v1 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, &rpkey, ppropvar);
    if ( v1 >= 0 && !ppropvar->vt )
      return -2147023288;
  }
  return v1;
}

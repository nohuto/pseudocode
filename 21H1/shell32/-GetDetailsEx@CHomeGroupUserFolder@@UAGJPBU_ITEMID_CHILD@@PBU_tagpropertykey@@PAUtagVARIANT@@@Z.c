/*
 * XREFs of ?GetDetailsEx@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69C622B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C636EE (-_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 */

HRESULT __stdcall CHomeGroupUserFolder::GetDetailsEx(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        VARIANT *pvar)
{
  WCHAR *v5; // ecx
  HRESULT PropertyForItem; // esi
  PROPVARIANT pPropVar; // [esp+14h] [ebp-228h] BYREF
  WCHAR Buffer[266]; // [esp+24h] [ebp-218h] BYREF
  int v10; // [esp+238h] [ebp-4h]

  if ( operator==(&PKEY_NamespaceCLSID, a3) )
    return InitVariantFromBuffer(&CLSID_PublishedItemsFolder, 0x10u, pvar);
  if ( operator==(&PKEY_ItemTypeText, a3) )
  {
    LoadStringW(g_hinst, 0xC601u, Buffer, 260);
    v5 = Buffer;
    return InitVariantFromString(v5, (int)pvar);
  }
  if ( operator==(&PKEY_PropList_TileInfo, a3) )
  {
    v5 = L"System.ItemTypeText";
    return InitVariantFromString(v5, (int)pvar);
  }
  if ( operator==(&PKEY_PropList_PreviewDetails, a3) || operator==(&PKEY_PropList_InfoTip, a3) )
  {
    v5 = L"prop:System.ItemTypeText";
    return InitVariantFromString(v5, (int)pvar);
  }
  pPropVar.vt = 0;
  v10 = 0;
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(
                      (CHomeGroupUserFolder *)((char *)this - 12),
                      a2,
                      a3,
                      &pPropVar);
  if ( PropertyForItem >= 0 )
    PropertyForItem = PropVariantToVariant(&pPropVar, pvar);
  PropVariantClear(&pPropVar);
  return PropertyForItem;
}

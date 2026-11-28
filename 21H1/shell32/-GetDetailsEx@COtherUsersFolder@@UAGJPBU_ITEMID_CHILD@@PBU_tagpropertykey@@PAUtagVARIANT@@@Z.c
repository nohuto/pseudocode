/*
 * XREFs of ?GetDetailsEx@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B68C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B6A663 (-_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagP.c)
 */

HRESULT __stdcall COtherUsersFolder::GetDetailsEx(
        COtherUsersFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        VARIANT *pvar)
{
  WCHAR *v5; // ecx
  HRESULT PropertyForItem; // esi
  PROPVARIANT pPropVar; // [esp+18h] [ebp-228h] BYREF
  WCHAR Buffer[266]; // [esp+28h] [ebp-218h] BYREF
  int v10; // [esp+23Ch] [ebp-4h]

  if ( operator==(&PKEY_NamespaceCLSID, a3) )
    return InitVariantFromBuffer(&CLSID_HomeGroupUserFolder, 0x10u, pvar);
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
  if ( operator==(PKEY_ItemSearchLocationHeaderType, a3) )
  {
    PropertyForItem = 0;
    pvar->vt = 19;
    pvar->lVal = 0;
  }
  else
  {
    memset(&pPropVar, 0, sizeof(pPropVar));
    v10 = 0;
    PropertyForItem = COtherUsersFolder::_GetPropertyForItem(
                        (COtherUsersFolder *)((char *)this - 12),
                        a2,
                        a3,
                        &pPropVar);
    if ( PropertyForItem >= 0 )
      PropertyForItem = PropVariantToVariant(&pPropVar, pvar);
    PropVariantClear(&pPropVar);
  }
  return PropertyForItem;
}

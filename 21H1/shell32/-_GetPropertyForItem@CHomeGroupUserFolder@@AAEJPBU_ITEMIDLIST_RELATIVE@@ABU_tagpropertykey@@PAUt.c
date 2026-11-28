/*
 * XREFs of ?_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C636EE
 * Callers:
 *     ?CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C61CF0 (-CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetDetailsEx@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69C622B0 (-GetDetailsEx@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69C62630 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIS.c)
 *     ?_CompareAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C62EE6 (-_CompareAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z @ 0x69C63674 (-_GetAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C636EE (-_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 *     ?_GetString@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69C6373F (-_GetString@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z.c)
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C624ED (-GetPropertyFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_t.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C636EE (-_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 */

HRESULT __thiscall CHomeGroupUserFolder::_GetPropertyForItem(
        CHomeGroupUserFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *ppropvar)
{
  HRESULT PropertyFromIDList; // esi

  PropertyFromIDList = CItemIDFactory<ITEM_ID,428278548>::GetPropertyFromIDList((int)a2, a3, ppropvar);
  if ( PropertyFromIDList < 0 || !ppropvar->vt )
  {
    if ( operator==(&PKEY_ItemName, a3) )
      return CHomeGroupUserFolder::_GetPropertyForItem(this, a2, &PKEY_ItemNameDisplay, ppropvar);
  }
  return PropertyFromIDList;
}

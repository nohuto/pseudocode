/*
 * XREFs of ?_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B6A663
 * Callers:
 *     ?CompareIDs@COtherUsersFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B686F0 (-CompareIDs@COtherUsersFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetDetailsEx@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B68C90 (-GetDetailsEx@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A512 (-_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B6A663 (-_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagP.c)
 *     ?_GetString@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69B6A6BE (-_GetString@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B69190 (-GetPropertyFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_t.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B6A663 (-_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagP.c)
 */

HRESULT __thiscall COtherUsersFolder::_GetPropertyForItem(
        COtherUsersFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *ppropvar)
{
  HRESULT PropertyFromIDList; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-10h]
  const struct _GUID *v7; // [esp+4h] [ebp-Ch]

  PropertyFromIDList = CItemIDFactory<ITEM_ID,427229478>::GetPropertyFromIDList((int)a2, a3, ppropvar);
  if ( (PropertyFromIDList < 0 || !ppropvar->vt) && a3->pid == 100 && IsEqualGUID(v6, v7) )
    return COtherUsersFolder::_GetPropertyForItem(this, a2, &PKEY_ItemNameDisplay, ppropvar);
  return PropertyFromIDList;
}

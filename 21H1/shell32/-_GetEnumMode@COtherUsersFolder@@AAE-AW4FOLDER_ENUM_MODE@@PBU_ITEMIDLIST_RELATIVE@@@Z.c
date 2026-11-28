/*
 * XREFs of ?_GetEnumMode@COtherUsersFolder@@AAE?AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B6A4C4
 * Callers:
 *     ?CompareIDs@COtherUsersFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B686F0 (-CompareIDs@COtherUsersFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_CreateFolder@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B69DA4 (-_CreateFolder@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@PBGPAUtagPROPVARIANT@@@Z @ 0x69B691E1 (-GetPropertyFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@PBGPA.c)
 */

ULONG __thiscall COtherUsersFolder::_GetEnumMode(COtherUsersFolder *this, const struct _ITEMIDLIST_RELATIVE *a2)
{
  ULONG v2; // esi
  PROPVARIANT propvarIn; // [esp+4h] [ebp-14h] BYREF

  v2 = 1;
  if ( CItemIDFactory<ITEM_ID,427229478>::GetPropertyFromIDList(&propvarIn) >= 0 )
  {
    v2 = PropVariantToUInt32WithDefault(&propvarIn, 1u);
    PropVariantClear(&propvarIn);
  }
  return v2;
}

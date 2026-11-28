/*
 * XREFs of ?_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A512
 * Callers:
 *     ?GetThumbnailHandler@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B696D0 (-GetThumbnailHandler@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@COtherUsersFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B696F0 (-GetUIObjectOf@COtherUsersFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CHomeGroupUserImage_CreateInstance@@YGJPBGPAGABU_GUID@@PAPAX@Z @ 0x69B6867B (-CHomeGroupUserImage_CreateInstance@@YGJPBGPAGABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B6A663 (-_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagP.c)
 *     ?_GetString@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69B6A6BE (-_GetString@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z.c)
 */

HRESULT __thiscall COtherUsersFolder::_GetIconExtractor(
        COtherUsersFolder *this,
        WCHAR *a2,
        struct _GUID *a3,
        void **ppv)
{
  HRESULT String; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-2Ch]
  void **v8; // [esp+4h] [ebp-28h]
  LPVOID pv; // [esp+10h] [ebp-1Ch] BYREF
  PWSTR ppszOut; // [esp+14h] [ebp-18h] BYREF
  PROPVARIANT propvar; // [esp+18h] [ebp-14h] BYREF

  ppszOut = a2;
  *ppv = 0;
  String = COtherUsersFolder::_GetString(
             this,
             (const struct _ITEMID_CHILD *)a2,
             &PKEY_ItemNameDisplay,
             (unsigned __int16 **)&pv);
  if ( String >= 0 )
  {
    String = COtherUsersFolder::_GetPropertyForItem(
               this,
               (const struct _ITEMIDLIST_RELATIVE *)ppszOut,
               &PKEY_ThumbnailCacheId,
               &propvar);
    if ( String >= 0 )
    {
      String = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( String >= 0 )
      {
        String = CHomeGroupUserImage_CreateInstance(ppszOut, (const unsigned __int16 *)pv, a3, ppv, v7, v8);
        CoTaskMemFree(ppszOut);
      }
      PropVariantClear(&propvar);
    }
    CoTaskMemFree(pv);
  }
  return String;
}

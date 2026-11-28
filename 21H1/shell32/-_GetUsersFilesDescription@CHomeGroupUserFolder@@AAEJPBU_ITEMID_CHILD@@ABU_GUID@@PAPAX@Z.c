/*
 * XREFs of ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C63799
 * Callers:
 *     ?BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C61A60 (-BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_ValidateItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69C638C6 (-_ValidateItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B8B5A7 (-GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69C62560 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBU_ITEMIDLIST_RELATIVE.c)
 */

HRESULT __thiscall CHomeGroupUserFolder::_GetUsersFilesDescription(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT PropertyStorageFromIDList; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-1Ch]
  void **v7; // [esp+4h] [ebp-18h]
  PWSTR ppszOut; // [esp+Ch] [ebp-10h] BYREF
  LPVOID pv; // [esp+10h] [ebp-Ch] BYREF
  void *v10; // [esp+14h] [ebp-8h] BYREF

  *a4 = 0;
  PropertyStorageFromIDList = CItemIDFactory<ITEM_ID,428278548>::GetPropertyStorageFromIDList(
                                (int)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                (int)a2,
                                (int)a4,
                                &v10);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = IPropertyStore_GetString(v10, (unsigned int)&PKEY_ParsingName, &ppszOut);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = IPropertyStore_GetString(v10, (unsigned int)dword_69896D0C, (PWSTR *)&pv);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = GetUsersFilesDescriptionForMachineAndSid(
                                      (const struct _GUID *)pv,
                                      (struct IPublicationServicesListener *)ppszOut,
                                      (const unsigned __int16 *)a3,
                                      (const unsigned __int16 *)a4,
                                      v6,
                                      v7);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppszOut);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return PropertyStorageFromIDList;
}

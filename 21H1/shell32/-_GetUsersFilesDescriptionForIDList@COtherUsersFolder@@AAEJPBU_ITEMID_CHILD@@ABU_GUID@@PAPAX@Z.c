/*
 * XREFs of ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A718
 * Callers:
 *     ?BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B684F0 (-BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_ValidateItem@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69B6ABF9 (-_ValidateItem@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B69252 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE.c)
 *     ?_IsLegacyParsingPath@COtherUsersFolder@@AAEJPBGPAPAG1@Z @ 0x69B6AA1E (-_IsLegacyParsingPath@COtherUsersFolder@@AAEJPBGPAPAG1@Z.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B89942 (-FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B8B5A7 (-GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall COtherUsersFolder::_GetUsersFilesDescriptionForIDList(
        COtherUsersFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT PropertyStorageFromIDList; // edi
  COtherUsersFolder *v5; // ecx
  int IsLegacyParsingPath; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-20h]
  void **v9; // [esp+4h] [ebp-1Ch]
  HLOCAL hMem; // [esp+Ch] [ebp-14h] BYREF
  HLOCAL v11; // [esp+10h] [ebp-10h] BYREF
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  void *v13; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  PropertyStorageFromIDList = CItemIDFactory<ITEM_ID,427229478>::GetPropertyStorageFromIDList(
                                (int)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                (int)a2,
                                (int)a4,
                                &v13);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = IPropertyStore_GetString(v13, (unsigned int)&PKEY_ParsingName, (PWSTR *)&pv);
    if ( PropertyStorageFromIDList >= 0 )
    {
      IsLegacyParsingPath = COtherUsersFolder::_IsLegacyParsingPath(
                              v5,
                              (PCWSTR)pv,
                              (unsigned __int16 **)&hMem,
                              (unsigned __int16 **)&v11);
      PropertyStorageFromIDList = IsLegacyParsingPath;
      if ( IsLegacyParsingPath )
      {
        if ( IsLegacyParsingPath == 1 )
          PropertyStorageFromIDList = FindFirstUsersFilesDescriptionForUser(
                                        (const unsigned __int16 *)a3,
                                        (const unsigned __int16 *)a4,
                                        v8,
                                        v9);
      }
      else
      {
        PropertyStorageFromIDList = GetUsersFilesDescriptionForMachineAndSid(
                                      (const unsigned __int16 *)a3,
                                      (const unsigned __int16 *)a4,
                                      v8,
                                      v9);
        LocalFree(hMem);
        LocalFree(v11);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return PropertyStorageFromIDList;
}

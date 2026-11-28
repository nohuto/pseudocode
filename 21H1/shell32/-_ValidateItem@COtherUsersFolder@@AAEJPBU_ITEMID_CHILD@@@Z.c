/*
 * XREFs of ?_ValidateItem@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69B6ABF9
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69960E80 (-GetAttributesOf@COtherUsersFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A718 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z @ 0x69CED55E (-GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z.c)
 */

HRESULT __thiscall COtherUsersFolder::_ValidateItem(COtherUsersFolder *this, const struct _ITEMID_CHILD *a2)
{
  COtherUsersFolder *v2; // ecx
  HRESULT UsersFilesDescriptionForIDList; // edi
  enum tagLAYOUTTYPE *v5; // [esp+0h] [ebp-10h]
  void *v6; // [esp+8h] [ebp-8h] BYREF

  if ( GetCurrentHomeGroupBarrierLayout(v5) >= 0 )
    return -2147467259;
  UsersFilesDescriptionForIDList = COtherUsersFolder::_GetUsersFilesDescriptionForIDList(
                                     v2,
                                     a2,
                                     &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                     &v6);
  if ( UsersFilesDescriptionForIDList >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return UsersFilesDescriptionForIDList;
}

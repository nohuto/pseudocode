/*
 * XREFs of ?_ValidateItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69C638C6
 * Callers:
 *     ?_GetAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z @ 0x69C63674 (-_GetAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsValidUserAndMachine@@YGJPBG0@Z @ 0x69B8BFF4 (-IsValidUserAndMachine@@YGJPBG0@Z.c)
 *     ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C63799 (-_GetUsersFilesDescription@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CHomeGroupUserFolder::_ValidateItem(CHomeGroupUserFolder *this, const struct _ITEMID_CHILD *a2)
{
  HRESULT UsersFilesDescription; // edi
  void *v4; // [esp+Ch] [ebp-10h] BYREF
  LPVOID v5; // [esp+10h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF

  UsersFilesDescription = CHomeGroupUserFolder::_GetUsersFilesDescription(
                            (CHomeGroupUserFolder *)&v4,
                            a2,
                            &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                            &v4);
  if ( UsersFilesDescription >= 0 )
  {
    UsersFilesDescription = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, _DWORD, _DWORD, _DWORD, LPVOID *))(*(_DWORD *)v4 + 12))(
                              *(_DWORD *)(*(_DWORD *)v4 + 12),
                              v4,
                              &pv,
                              0,
                              0,
                              0,
                              &v5);
    if ( UsersFilesDescription >= 0 )
    {
      UsersFilesDescription = IsValidUserAndMachine((int)pv, (const WCHAR *)v5);
      CoTaskMemFree(pv);
      CoTaskMemFree(v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return UsersFilesDescription;
}

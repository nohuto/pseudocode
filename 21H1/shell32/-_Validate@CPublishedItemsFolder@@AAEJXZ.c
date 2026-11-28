/*
 * XREFs of ?_Validate@CPublishedItemsFolder@@AAEJXZ @ 0x69B4C2F1
 * Callers:
 *     ?_GetAttributes@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z @ 0x69B4B4E6 (-_GetAttributes@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z @ 0x69B49FF8 (-GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?IsValidUserAndMachine@@YGJPBG0@Z @ 0x69B8BFF4 (-IsValidUserAndMachine@@YGJPBG0@Z.c)
 */

int __usercall CPublishedItemsFolder::_Validate@<eax>(struct _GUID *this@<ecx>, int a2@<esi>)
{
  int UserFilesDescription; // edi
  const unsigned __int16 *v4; // [esp+0h] [ebp-14h]
  void *v5; // [esp+4h] [ebp-10h] BYREF
  LPVOID v6; // [esp+8h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  UserFilesDescription = CPublishedItemsFolder::GetUserFilesDescription((CPublishedItemsFolder *)this, this, &v5);
  if ( UserFilesDescription >= 0 )
  {
    UserFilesDescription = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, _DWORD, _DWORD, _DWORD, LPVOID *, int))(*(_DWORD *)v5 + 12))(
                             *(_DWORD *)(*(_DWORD *)v5 + 12),
                             v5,
                             &pv,
                             0,
                             0,
                             0,
                             &v6,
                             a2);
    if ( UserFilesDescription >= 0 )
    {
      UserFilesDescription = IsValidUserAndMachine(v4, (const unsigned __int16 *)v5);
      CoTaskMemFree(pv);
      CoTaskMemFree(v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return UserFilesDescription;
}

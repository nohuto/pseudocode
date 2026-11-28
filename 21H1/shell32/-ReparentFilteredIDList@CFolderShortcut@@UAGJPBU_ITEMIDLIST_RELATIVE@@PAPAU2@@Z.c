/*
 * XREFs of ?ReparentFilteredIDList@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAPAU2@@Z @ 0x69BB8990
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB963F (-_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::ReparentFilteredIDList(
        CFolderShortcut *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  int TargetFolder; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v5);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMIDLIST_RELATIVE *, struct _ITEMIDLIST_RELATIVE **))(*(_DWORD *)v5 + 92))(
                     *(_DWORD *)(*(_DWORD *)v5 + 92),
                     v5,
                     a2,
                     a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return TargetFolder;
}

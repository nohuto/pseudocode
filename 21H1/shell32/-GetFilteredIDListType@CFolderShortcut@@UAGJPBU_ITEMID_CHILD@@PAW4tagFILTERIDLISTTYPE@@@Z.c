/*
 * XREFs of ?GetFilteredIDListType@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAW4tagFILTERIDLISTTYPE@@@Z @ 0x69BB79F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB963F (-_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::GetFilteredIDListType(
        CFolderShortcut *this,
        const struct _ITEMID_CHILD *a2,
        enum tagFILTERIDLISTTYPE *a3)
{
  int TargetFolder; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)a3 = 2;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v5);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMID_CHILD *, enum tagFILTERIDLISTTYPE *))(*(_DWORD *)v5 + 84))(
                     *(_DWORD *)(*(_DWORD *)v5 + 84),
                     v5,
                     a2,
                     a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return TargetFolder;
}

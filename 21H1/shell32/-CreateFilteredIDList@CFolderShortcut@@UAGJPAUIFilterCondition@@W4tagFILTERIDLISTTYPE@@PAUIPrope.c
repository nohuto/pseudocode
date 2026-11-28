/*
 * XREFs of ?CreateFilteredIDList@CFolderShortcut@@UAGJPAUIFilterCondition@@W4tagFILTERIDLISTTYPE@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BB7170
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB963F (-_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::CreateFilteredIDList(CFolderShortcut *a1, int a2, int a3, int a4, _DWORD *a5)
{
  int TargetFolder; // edi
  void *v7; // [esp+10h] [ebp-8h] BYREF

  *a5 = 0;
  TargetFolder = CFolderShortcut::_GetTargetFolder(a1, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v7);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(int (__thiscall **)(_DWORD, void *, int, int, int, _DWORD *))(*(_DWORD *)v7 + 80))(
                     *(_DWORD *)(*(_DWORD *)v7 + 80),
                     v7,
                     a2,
                     a3,
                     a4,
                     a5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return TargetFolder;
}

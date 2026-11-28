/*
 * XREFs of ?GetDefaultColumn@CHomeGroupUserGroupedFolder@@UAGJKPAK0@Z @ 0x69C46FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::GetDefaultColumn(
        CHomeGroupUserGroupedFolder *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, unsigned int *, unsigned int *); // ecx

  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((struct _GUID *)((char *)this - 12));
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int *, unsigned int *))(**((_DWORD **)this + 14)
                                                                                            + 60);
    return v5(v5, *((_DWORD *)this + 14), a2, a3, a4);
  }
  return result;
}

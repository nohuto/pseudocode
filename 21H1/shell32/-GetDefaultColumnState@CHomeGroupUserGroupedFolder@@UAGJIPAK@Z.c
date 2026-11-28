/*
 * XREFs of ?GetDefaultColumnState@CHomeGroupUserGroupedFolder@@UAGJIPAK@Z @ 0x69C46FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::GetDefaultColumnState(
        CHomeGroupUserGroupedFolder *this,
        unsigned int a2,
        unsigned int *a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, unsigned int *); // ecx

  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((struct _GUID *)((char *)this - 12));
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int *))(**((_DWORD **)this + 14) + 64);
    return v4(v4, *((_DWORD *)this + 14), a2, a3);
  }
  return result;
}

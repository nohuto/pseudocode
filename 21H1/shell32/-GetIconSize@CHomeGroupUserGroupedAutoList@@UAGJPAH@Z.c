/*
 * XREFs of ?GetIconSize@CHomeGroupUserGroupedAutoList@@UAGJPAH@Z @ 0x69C473F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetIconSize(CHomeGroupUserGroupedAutoList *this, int *a2)
{
  int result; // eax

  *a2 = -1;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 10) + 36))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 36),
             *((_DWORD *)this + 10),
             a2);
  return result;
}

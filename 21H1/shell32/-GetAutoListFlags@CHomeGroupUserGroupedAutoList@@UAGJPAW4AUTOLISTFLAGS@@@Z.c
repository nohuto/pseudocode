/*
 * XREFs of ?GetAutoListFlags@CHomeGroupUserGroupedAutoList@@UAGJPAW4AUTOLISTFLAGS@@@Z @ 0x69C46D60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetAutoListFlags(
        CHomeGroupUserGroupedAutoList *this,
        enum AUTOLISTFLAGS *a2)
{
  int result; // eax

  *(_DWORD *)a2 = 0;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, enum AUTOLISTFLAGS *))(**((_DWORD **)this + 10) + 60))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 60),
             *((_DWORD *)this + 10),
             a2);
  return result;
}
